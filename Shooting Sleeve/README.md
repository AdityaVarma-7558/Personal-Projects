# Shooter's Touch

A wearable, real-time haptic-feedback sleeve for basketball kinematic correction.

![Shooter's Touch sleeve worn on the shooting arm](docs/images/sleeve-on-arm.png)

Shooter's Touch watches the physics of your shot and buzzes your forearm the moment your wrist follow-through is missing. Feedback is generated on the device in milliseconds, and every shot is also streamed over Bluetooth Low Energy to a Python logger.

## Features

- Shot detection from a burst of acceleration on an MPU6050 IMU
- Wrist-flick check inside a 220 ms window
- Haptic feedback: a double pulse for a good shot, one long pulse for a short-armed shot
- BLE notifications (`SHOT:GOOD` / `SHOT:SHORT`) to a laptop
- Timestamped practice log written by the Python backend

## How it works

![System architecture](docs/images/system-architecture.png)

1. The MPU6050 is read roughly every 10 ms.
2. Total acceleration above `SHOT_ACCEL_THRESHOLD` starts a shot window.
3. Gyro X above `FLICK_GYRO_THRESHOLD` inside `flickCheckWindow_ms` grades the shot **GOOD**. If the window expires first, the shot is **SHORT-ARMED**.
4. The sleeve vibrates and sends the result over BLE.

![Shot detection logic](docs/images/shot-logic.png)

## Hardware

| Component | Qty | Role |
| --- | --- | --- |
| ESP32-C3 SuperMini | 1 | Microcontroller, haptic logic, BLE |
| MPU6050 breakout | 1 | 6-axis motion sensing |
| 3 V coin vibration motor | 1 | Haptic actuator |
| IRLZ44N logic-level MOSFET | 1 | Motor driver |
| 1N4148 (or 1N4001) diode | 1 | Flyback protection |
| 220 ohm resistor | 1 | MOSFET gate resistor |
| 10 k ohm resistor | 1 | MOSFET gate pull-down |
| 3.7 V 350 mAh LiPo | 1 | Power |
| SPST slide switch | 1 | Power switch |
| Compression arm sleeve | 1 | Wearable base |

### Wiring

| ESP32-C3 SuperMini | Connects to |
| --- | --- |
| 3V3 | MPU6050 VCC |
| GND | MPU6050 GND and MOSFET source |
| GPIO 8 | MPU6050 SDA |
| GPIO 9 | MPU6050 SCL |
| GPIO 3 | 220 ohm resistor to MOSFET gate |

![I2C wiring](docs/images/i2c-wiring.png)

The motor sits between the battery positive and the MOSFET drain, with the flyback diode across the motor and a 10 k ohm pull-down from gate to ground.

![Haptic driver schematic](docs/images/haptic-driver-schematic.png)

## Repository structure

```
Shooting_Sleeve/
|-- firmware/
|   `-- shooters_touch_sleeve/
|       `-- shooters_touch_sleeve.ino
|-- backend/
|   |-- sleeve_logger.py
|   `-- requirements.txt
`-- docs/
    |-- Shooters_Touch_Project_Report.pdf
    `-- images/
```

## Getting started

### 1. Flash the firmware

1. Install the Arduino IDE and the **esp32** board package.
2. Install the libraries **Adafruit MPU6050** and **Adafruit Unified Sensor** from the Library Manager. The BLE library ships with the ESP32 package.
3. Open `firmware/shooters_touch_sleeve/shooters_touch_sleeve.ino`.
4. Select the board **ESP32C3 Dev Module** and enable **USB CDC On Boot** so Serial output works on the SuperMini.
5. Upload, then open the Serial Monitor at 115200 baud. You should see `MPU6050 Found!` and `BLE Ready to Pair!`.

### 2. Run the logger

```bash
cd backend
python -m venv .venv
.venv\Scripts\activate
pip install -r requirements.txt
```

Set `ESP32_TARGET_MAC` in `sleeve_logger.py` to the address of your sleeve, then run:

```bash
python sleeve_logger.py
```

Shots are printed and appended to `basketball_practice_log.txt`. A session lasts 2 hours by default (`SESSION_SECONDS`).

## BLE interface

| Item | Value |
| --- | --- |
| Device name | `ShootersTouch_Sleeve` |
| Service UUID | `4fafc201-1fb5-459e-8fcc-c5c9c331914b` |
| Characteristic UUID | `beb5483e-36e1-4688-b7f5-ea07361b26a8` (notify) |
| Payloads | `SHOT:GOOD`, `SHOT:SHORT` |

## Calibration

The thresholds are plain constants at the top of the sketch. The Adafruit MPU6050 library reports acceleration in m/s^2 (gravity included, about 9.8 at rest) and rotation in rad/s, so choose `SHOT_ACCEL_THRESHOLD` and `FLICK_GYRO_THRESHOLD` in those units. Print raw values over Serial during real shots and set both from your own data.

## Documentation

The full project report, with schematics and source listings, is in [docs/Shooters_Touch_Project_Report.pdf](docs/Shooters_Touch_Project_Report.pdf).

## Author

Aditya Varma Dantuluri
