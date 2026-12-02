#include <SPI.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

#define OLED_MOSI  D2
#define OLED_CLK   D1
#define OLED_DC    D3
#define OLED_CS    D4
#define OLED_RESET D0

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, OLED_MOSI, OLED_CLK, OLED_DC, OLED_RESET, OLED_CS);

const int irSensorPin = D5;
const int ledPin = D6;
const int buzzerPin = D7;

const unsigned long drowsyLimitMs = 2000;
unsigned long sleepTimerStart = 0;

bool isAlarmOn = false;
int lastDisplayState = -1;

int readSensorStable() {
  int readings = 0;
  for (int i = 0; i < 5; i++) {
    readings += digitalRead(irSensorPin);
    delay(10);
  }
  return (readings >= 3) ? 1 : 0;
}

void setup() {
  Serial.begin(115200);

  pinMode(irSensorPin, INPUT);
  pinMode(buzzerPin, OUTPUT);
  pinMode(ledPin, OUTPUT);

  if (!display.begin(SSD1306_SWITCHCAPVCC)) {
    Serial.println(F("SPI OLED allocation failed! Check wiring."));
    for (;;);
  }

  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(25, 25);
  display.println("SYSTEM ONLINE");
  display.display();
  delay(2000);
}

void loop() {
  int eyeState = readSensorStable();

  if (eyeState == 0) {
    if (sleepTimerStart == 0) {
      sleepTimerStart = millis();
    } else if (millis() - sleepTimerStart >= drowsyLimitMs) {
      isAlarmOn = true;
      digitalWrite(buzzerPin, HIGH);
      digitalWrite(ledPin, HIGH);

      if (lastDisplayState != 1) {
        display.clearDisplay();
        display.setTextSize(2);
        display.setCursor(15, 25);
        display.println("WAKE UP!");
        display.display();
        lastDisplayState = 1;
      }
    }
  } else {
    isAlarmOn = false;
    sleepTimerStart = 0;
    digitalWrite(buzzerPin, LOW);
    digitalWrite(ledPin, LOW);

    if (lastDisplayState != 0) {
      display.clearDisplay();
      display.setTextSize(1);
      display.setCursor(25, 20);
      display.println("Driver Awake");
      display.setCursor(25, 40);
      display.println("Monitoring...");
      display.display();
      lastDisplayState = 0;
    }
  }

  delay(50);
}
