# 💡 Distance-Based LED Indicator

This project uses an ultrasonic sensor to control LED brightness based on distance.

## Objective
- Combine sensor + output
- Create a reactive system

## Connection
- Ultrasonic: VCC, GND, TRIG (9), ECHO (10)
- LED: Pin 6 → Resistor → LED → GND

![alt text](image.png)

## How it works
- Closer object → brighter LED
- Far object → dim LED

