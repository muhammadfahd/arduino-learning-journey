# LED Fade using PWM

This project demonstrates how to control LED brightness using PWM (Pulse Width Modulation).

---

## Objective

- Learn PWM (analog output)
- Control brightness instead of just ON/OFF
- Understand gradual transitions

---

## Components Required

- Arduino Uno
- LED
- 220Ω resistor
- Breadboard
- Jumper wires

---

## 🔌 Circuit Connection

Pin 9 → Resistor → LED → GND

⚠️ Note: Use a PWM pin (3, 5, 6, 9, 10, 11)

![alt text](image.png)

## 💻 How It Works

- `analogWrite(pin, value)` controls brightness
- Value range:
  - `0` → OFF
  - `255` → Full brightness

Program uses a loop to:
- Increase brightness (fade in)
- Decrease brightness (fade out)

---

## ▶️ How to Run

1. Connect circuit properly
2. Upload code
3. Observe LED smoothly fading in and out

---

## Learning Outcome

- PWM concept
- Analog control
- Smooth transitions in hardware

---