# Drowsiness Alert System

An embedded eye-closure monitor that wakes a driver with a buzzer, an LED and a full-screen OLED warning.

An infrared sensor watches the eye. If the eye stays closed for 2 seconds, the alarm starts. When the eye opens, everything resets.

## Features

- Alarm after 2 seconds of continuous eye closure
- Noise filtering: each reading is a 3-of-5 majority vote
- Buzzer and LED alarm with a `WAKE UP!` message on the OLED
- Flicker-free display that redraws only when the state changes

## How it works

![Detection logic](docs/images/logic-flow.png)

## Hardware

| Component | Qty | Role |
| --- | --- | --- |
| NodeMCU ESP-12E (ESP8266) | 1 | Controller |
| IR eye-blink sensor module | 1 | Eye open or closed input |
| SSD1306 OLED, 128 x 64, SPI | 1 | Status display |
| LED and series resistor | 1 | Visual alarm |
| Active buzzer | 1 | Audible alarm |

### Wiring

![Wiring diagram](docs/images/wiring.png)

| NodeMCU pin | Connects to |
| --- | --- |
| D0 | OLED RES |
| D1 | OLED CLK (marked D0 on the OLED) |
| D2 | OLED MOSI (marked D1 on the OLED) |
| D3 | OLED DC |
| D4 | OLED CS |
| D5 | IR sensor output |
| D6 | LED |
| D7 | Buzzer |

Power the OLED, sensor and buzzer from 3V3 and GND.

## Repository structure

```
Drowsiness_Alert_System/
|-- firmware/
|   `-- Embedded_Drowsiness_Alert_System/
|       `-- Embedded_Drowsiness_Alert_System.ino
`-- docs/
    |-- Drowsiness_Alert_System_Report.pdf
    `-- images/
```

## Getting started

1. Install the Arduino IDE and the **ESP8266** board package.
2. Install **Adafruit GFX Library** and **Adafruit SSD1306** from the Library Manager.
3. Open `firmware/Embedded_Drowsiness_Alert_System/Embedded_Drowsiness_Alert_System.ino`.
4. Select **NodeMCU 1.0 (ESP-12E Module)** and upload.
5. The OLED shows `SYSTEM ONLINE`, then `Driver Awake / Monitoring...`.

## Configuration

| Setting | Default | Where |
| --- | --- | --- |
| Time before alarm | 2000 ms | `drowsyLimitMs` |
| Debounce | 5 samples, 10 ms apart | `readSensorStable()` |
| Loop delay | 50 ms | end of `loop()` |

## Troubleshooting

- **Alarm behaves backwards:** IR modules differ in output polarity. The sketch treats `0` as eyes closed, so invert the sensor test if your module is the opposite.
- **OLED stays blank:** recheck the five SPI wires.
- **Upload fails with a module attached:** D3 and D4 (GPIO0 and GPIO2) are ESP8266 boot-strap pins. Disconnect those wires while uploading.

This is a prototype and not a certified safety device.

## Documentation

See [docs/Drowsiness_Alert_System_Report.pdf](docs/Drowsiness_Alert_System_Report.pdf).

## Author

Aditya Varma Dantuluri
