# 🎛️ Potentiometer Controlled LED

This project uses a potentiometer (knob) to control the brightness of an LED.

---

## Objective

- Learn analog input using Arduino
- Convert analog values into PWM output
- Build an interactive control system


## 🧰 Components Required

- Arduino Uno
- LED
- 220Ω resistor
- Potentiometer (10k)
- Breadboard
- Jumper wires

---

## 🔌 Circuit Connection



### LED:
Pin 9 → Resistor → LED → GND

### Potentiometer:
- One side → 5V
- Other side → GND
- Middle pin → A0

![alt text](image.png)
---


##  How It Works

- `analogRead(A0)` reads value from potentiometer (0–1023)
- `map()` converts it to (0–255)
- `analogWrite()` controls LED brightness

---

##  How to Run

1. Connect all components
2. Upload code
3. Rotate potentiometer knob
4. Observe LED brightness change

---

##  Learning Outcome

- Analog vs Digital signals
- Real-time control using sensors
- PWM output with user input

---