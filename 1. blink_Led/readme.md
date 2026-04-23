# Blink LED (Arduino Hello World)

This is the most basic Arduino project where an LED blinks continuously.  
It is often considered the "Hello World" of embedded systems.


## Objective

- Learn how to control a digital output
- Understand Arduino program structure (`setup` and `loop`)
- Build a simple circuit with LED

## Components Required

- Arduino Uno
- LED
- 220Ω or 330Ω resistor
- Breadboard
- Jumper wires



## 🔌 Circuit Connection
![Circuit Image](image.png)
Connect components as follows:

Pin 13 → Resistor → LED → GND

- Long leg of LED → connected to resistor (positive)
- Short leg → connected to GND (negative)



## Code Explanation

- `pinMode(13, OUTPUT)` → sets pin 13 as output
- `digitalWrite(HIGH)` → turns LED ON
- `digitalWrite(LOW)` → turns LED OFF
- `delay(1000)` → waits for 1 second



## ▶️ How to Run

1. Connect Arduino to PC using USB cable
2. Open Arduino IDE
3. Select:
   - Board: Arduino Uno
   - Port: COM (your port)
4. Upload the code
5. LED will start blinking automatically



## Learning Outcome

- Basic Arduino programming
- Digital signal control
- Understanding simple circuits

---

## 📌 Note

Arduino Uno has a built-in LED on pin 13, so this project can also work without external LED.

---