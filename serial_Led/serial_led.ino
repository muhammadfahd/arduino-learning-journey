// =============================================
// Project: Control LED using Serial Monitor
// Author: Muhammad Fahad
// Description:
// This program allows user to control LED by typing
// commands in Serial Monitor.
//
// Type '1' → LED ON
// Type '0' → LED OFF
// =============================================

int ledPin = 13;   // LED connected to pin 13
char input;        // variable to store user input

void setup() {
  Serial.begin(9600);        // start serial communication
  pinMode(ledPin, OUTPUT);   // set LED as output

  Serial.println("=== Serial LED Control ===");
  Serial.println("Type 1 to turn LED ON");
  Serial.println("Type 0 to turn LED OFF");
}

void loop() {

  // Check if user has typed something
  if (Serial.available() > 0) {
    
    input = Serial.read();   // read one character

    if (input == '1') {
      digitalWrite(ledPin, HIGH);
      Serial.println("LED is ON");
    }
    else if (input == '0') {
      digitalWrite(ledPin, LOW);
      Serial.println("LED is OFF");
    }
    else {
      Serial.println("Invalid input! Use 1 or 0");
    }
  }
}