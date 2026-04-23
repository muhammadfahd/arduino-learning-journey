// =============================================
// Project: LED Fade using PWM
// Author: Muhammad Fahad
// Description:
// This program gradually increases and decreases
// the brightness of an LED using PWM.
//
// Demonstrates analog output using analogWrite()
// =============================================

int ledPin = 9;  // PWM pin (important)

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {

  // Fade IN (increase brightness)
  for (int i = 0; i <= 255; i++) {
    analogWrite(ledPin, i); // set brightness
    delay(10);              // control speed
  }

  // Fade OUT (decrease brightness)
  for (int i = 255; i >= 0; i--) {
    analogWrite(ledPin, i);
    delay(10);
  }
}