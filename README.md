# Emergency Utility Shutoff System via IoT

## Overview

An IoT-based safety system that detects LPG gas leaks and fire hazards and automatically performs emergency actions such as gas shutoff, fire suppression, and user notification.

## Features

- LPG Gas Leak Detection
- Fire Detection
- Automatic Gas Shutoff
- Fire Extinguisher Activation
- SMS Alerts using Twilio
- ESP32 Connectivity
- Arduino-based Control System

## Hardware Used

- Arduino Uno
- ESP32
- MQ-5 Gas Sensor
- IR Flame Sensor
- Servo Motor
- Fire Extinguisher Mechanism

## Software Used

- Arduino IDE
- Embedded C/C++
- Twilio API

## Working

1. MQ-5 detects LPG leakage.
2. Arduino analyzes sensor values.
3. Servo motor closes the gas regulator.
4. Flame sensor detects fire.
5. Fire suppression mechanism activates.
6. ESP32 sends SMS alerts through Twilio.

## Team Project

Developed as part of a group project.

My Contribution:
- Hardware integration
- Arduino programming
- Sensor interfacing
- System testing

## Future Improvements

- Machine Learning based leak prediction
- Mobile App
- Cloud Dashboard
