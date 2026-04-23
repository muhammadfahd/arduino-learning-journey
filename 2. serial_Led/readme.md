# Serial LED Control
This project allows you to control an LED using the Arduino Serial Monitor.

---

## Objective

- Learn Serial communication
- Take input from user
- Control hardware using commands

---

## Components Required

- Arduino Uno
- LED
- 220Ω resistor
- Breadboard
- Jumper wires


## Circuit Connection

Pin 13 → Resistor → LED → GND

![Circuit Image](image.png)

## 💻 How It Works

- User sends input via Serial Monitor
- Arduino reads input using `Serial.read()`
- If input is:
  - `'1'` → LED ON
  - `'0'` → LED OFF

---

## ▶️ How to Run

1. Upload the code to Arduino
2. Open Serial Monitor
3. Set baud rate to **9600**
4. Type:
   - `1` → LED ON
   - `0` → LED OFF

---

## Learning Outcome

- Serial communication basics
- User input handling
- Real-time control of hardware
