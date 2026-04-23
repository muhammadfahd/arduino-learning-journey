// =============================================
// Project: LED Brightness using Potentiometer
// Author: Muhammad Fahad
// Description:
// This program reads analog input from a potentiometer
// and controls LED brightness accordingly.
// =============================================

int ledPin = 9;   // PWM pin
int potPin = A0;  // Analog input pin

int potValue = 0;
int brightness = 0;

void setup() {
  Serial.begin(9600);
  pinMode(ledPin, OUTPUT);
}

void loop() {

  // Read potentiometer value (0 - 1023)
  potValue = analogRead(potPin);

  // Convert it to brightness (0 - 255)
  brightness = map(potValue, 0, 1023, 0, 255);

  // Apply brightness to LED
  analogWrite(ledPin, brightness);

  // Print values for debugging
  Serial.print("Pot Value: ");
  Serial.print(potValue);
  Serial.print("  Brightness: ");
  Serial.println(brightness);

  delay(100);
}