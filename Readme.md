# Arduino Nano 33 IoT Application

# 📟 EmbeddedProject
Arduino nano 33 Iot is the main board to demonstrate the TOF200C sensor module functionality. TOF200C module is built around VL53L0X chip capable to provide accurate distance measurement until to 2m. In this application sensor module is integrate with Nano33IoT to measure the distance to the target and based on the measurement, led RGB will change color gradiation.

## 🚀 Features
- ✅ Read TOF200C VL53L0X sensor using I2C protocol.
- ✅ Manage rgb led with on pwm signals.
- ✅ Implement application based on distance measured and provide result with rgb led.
- ✅ Provide data via Serial Monitor.

## 🚀 Code Features
- ✅ Abstration layer to manage analogic peripheral
- ✅ Abstration layer to manage pwm peripheral

## 🔧 Requirements
- Microcontroller: Ublox MINA-W102
- Toolchain: VsCode + Extensions PlatformIO IDE
- Hardware:
  - 1x TOF200C VL53L0X sensor
  - 1x RGB led
  - 3x Resistor 220Ω
  - Main Board: Arduino Nano33 IoT
- Programming Interface: USB-UART

## 🛠️ Technologies
- Languages: C, C++
- Framework: Arduino
- Libraries: adafruit/Adafruit_VL53L0X

## 🏗️ Hardware Setup
Setup consist in Arduino Nano33 IoT connected to TOF200C VL53L0X sensor and RGB led.

| Nano33 IoTpin | TOF200C VL53L0X pin |
|:-----------:|:------------:|
| 3.3V      | Vin |
| GND    | GND |
| D19    | SCL |
| D18    | SDA |
| -    | INT |
| -    | SHUT |

| Nano33 IoTpin  | RGB led pin |
|:-----------:|:------------:|
| D4     | 1 |
| GND    | 2 |
| D3    | 3 |
| D2    | 4 |

RGB pin1,3,4 require series 220Ω resistor.

The scheme resume tables:

![Alt text](images/scheme.png)

## 🏗️ Software Toolchain Setup
- Install VS-Code
- Install Extensions: PlatformIO IDE
- Push "PlatformIO" icon from primary side bar and click on "Pick a folder". You can open existing PlatformIO-based project (folder that contain platformio.ini file)

## 📦 Github Setup
Clone the repository:
```bash
git clone https://github.com/MpDev89/NANO33_Tof200c.git
cd project-name
```
## 🗒️ Results
Data is monitored using Serial Monitor feature where the main task, each 500ms request a distance measurement and RGB led is managed based on the distance.
![Alt text](images/SerialMonitor.png)


## 🗒️ Licensing
This project includes code licensed under the Apache License 2.0.
See the LICENSE file for details.

## 🌐 Contacts
[![Email](https://img.shields.io/badge/mail-marconatale%20parise-blue)](mailto:mp@tech-in-mind.it)  
[![LinkedIn](https://img.shields.io/badge/Linkedin-marconatale%20parise-blue)](https://www.linkedin.com/in/marconatale-parise-48a07b94)  
[![GitHub](https://img.shields.io/badge/Account-Github-black)](https://github.com/MpDev89)