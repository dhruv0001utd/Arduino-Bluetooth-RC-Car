# Arduino-Based Bluetooth Controlled RC Car with Obstacle Avoidance

An Arduino Uno-based four-wheel robotic vehicle featuring Bluetooth wireless control and autonomous obstacle avoidance using an ultrasonic sensor and servo motor.

## Project Overview

This project involves the development of a smart robotic vehicle that supports wireless manual control through an Android application and automatic obstacle detection using an ultrasonic sensor.

The Arduino Uno acts as the main controller, processing Bluetooth commands and sensor readings to control vehicle movement.

## Hardware Demonstration

![RC Car Hardware](media/rc-car-hardware.jpg)

## Key Features

- Bluetooth-based wireless vehicle control using HC-05.
- Forward, backward, left and right movement.
- Ultrasonic obstacle detection using HC-SR04.
- Servo-assisted ultrasonic sensor scanning.
- Automatic obstacle avoidance.
- Four-wheel DC motor drive system.

## Hardware Components

| Component | Purpose |
|---|---|
| Arduino Uno | Main controller |
| HC-05 Bluetooth Module | Wireless communication |
| L293D Motor Driver Shield | Motor control |
| HC-SR04 Ultrasonic Sensor | Distance measurement |
| Servo Motor | Sensor scanning |
| DC Gear Motors | Vehicle movement |
| Robot Car Chassis | Mechanical structure |
| Battery Pack | Power supply |

## System Architecture

1. Android application sends commands through Bluetooth.
2. HC-05 receives wireless commands.
3. Arduino Uno processes commands and sensor readings.
4. L293D motor driver controls the DC motors.
5. Ultrasonic sensor detects nearby obstacles.
6. Servo motor rotates the sensor to scan different directions.

## Circuit Diagram

![RC Car Circuit Diagram](docs/circuit-diagram.png)

## Project Demonstrations

### 1. Bluetooth Control

Demonstration of wireless RC car movement using an Android Bluetooth controller application.

[Watch Bluetooth Control Demonstration](media/bluetooth-control.mp4)

### 2. Obstacle Avoidance

Demonstration of ultrasonic obstacle detection and automatic direction adjustment.

[Watch Obstacle Avoidance Demonstration](media/obstacle-avoidance.mp4)

## Repository Structure

```text
Arduino-Bluetooth-RC-Car/
│
├── src/
│   ├── README.md
│   └── rc_car.ino
│
├── docs/
│   ├── README.md
│   └── circuit-diagram.png
│
├── hardware/
│   └── README.md
│
├── media/
│   ├── README.md
│   ├── rc-car-hardware.jpg
│   ├── bluetooth-control.mp4
│   └── obstacle-avoidance.mp4
│
├── README.md
├── LICENSE
└── .gitignore
```

## Software and Technologies

- Arduino IDE
- Embedded C/C++
- Bluetooth Serial Communication
- Ultrasonic Distance Sensing
- Motor Control
- Servo Motor Control

## Project Status

- Hardware prototype: Completed
- Bluetooth control: Demonstrated
- Obstacle avoidance: Demonstrated
- Source code: Reconstructed; hardware testing pending
- Technical documentation: In progress

## Future Improvements

- Improve obstacle detection accuracy.
- Optimize autonomous navigation.
- Improve power management.
- Add additional sensors for better navigation.

## Author

**Dhruv**

Electronics and Communication Engineering Student


