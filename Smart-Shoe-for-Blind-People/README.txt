# Smart Shoe for Blind People Using Arduino UNO

## 1. Project Overview

The Smart Shoe for Blind People is an Arduino-based assistive technology project designed to help visually impaired individuals detect nearby obstacles while walking.

The system uses an HC-SR04 ultrasonic sensor to measure the distance between the shoe and nearby objects. When an obstacle is detected within 15 cm, a buzzer produces five beeps to alert the user.

## 2. Objectives

- To help visually impaired individuals identify nearby obstacles.
- To improve walking safety and independence.
- To develop an affordable wearable assistive device.
- To provide audio alerts when obstacles are detected.

## 3. Components Used

- Arduino UNO
- HC-SR04 Ultrasonic Sensor
- Buzzer
- 9V Battery
- Switch
- Jumper Wires
- Shoe

## 4. Technologies Used

- Arduino UNO
- Embedded C/C++ (Arduino programming)
- Ultrasonic sensing
- Obstacle detection

## 5. Working Principle

1. The ultrasonic sensor sends ultrasonic waves through its Trigger pin.
2. The waves travel through the air and reflect from nearby objects.
3. The Echo pin receives the reflected waves.
4. Arduino calculates the distance using the time taken by the waves.
5. If an obstacle is detected within 15 cm, the buzzer produces five beeps.
6. This alerts the user about the nearby obstacle.

## 6. Pin Connections

| Component | Arduino Pin |
|---|---|
| Ultrasonic TRIG | D9 |
| Ultrasonic ECHO | D8 |
| Buzzer | D13 |
| Ultrasonic VCC | 5V |
| Ultrasonic GND | GND |

## 7. Project Images

Add your actual prototype and circuit diagram images in the Images folder.

## 8. Project Features

- Real-time obstacle detection.
- Audio-based obstacle alerts.
- Affordable electronic components.
- Simple Arduino-based implementation.
- Adjustable obstacle detection threshold.

## 9. Applications

- Daily navigation for visually impaired people.
- Indoor obstacle detection.
- Walking in crowded areas.
- Assistive technology applications.

## 10. Limitations

- Limited detection range.
- Sensor performance can be affected by environmental conditions.
- Battery requires recharging or replacement.
- It does not detect every type of obstacle reliably.

## 11. Future Improvements

- Add vibration alerts.
- Improve obstacle detection using multiple sensors.
- Add GPS-based location assistance.
- Develop a compact and comfortable shoe design.

## 12. Conclusion

The Smart Shoe project demonstrates how Arduino and ultrasonic sensing technology can be used to develop an affordable assistive device. It provides audio alerts when nearby obstacles are detected, helping visually impaired individuals navigate their surroundings with greater awareness.