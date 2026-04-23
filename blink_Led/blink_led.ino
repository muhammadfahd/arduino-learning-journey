// =============================================
// Project: Blink LED (Hello World of Arduino)
// Description:
// This program turns an LED ON and OFF every 1 second.
// It demonstrates basic digital output in Arduino.
// =============================================

// Pin where LED is connected
int ledPin = 13;

void setup() {
  // Set the LED pin as OUTPUT
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // Turn LED ON (HIGH = 5V)
  digitalWrite(ledPin, HIGH);

  // Wait for 1 second (1000 milliseconds)
  delay(1000);

  // Turn LED OFF (LOW = 0V)
  digitalWrite(ledPin, LOW);

  // Wait for 1 second
  delay(1000);
}