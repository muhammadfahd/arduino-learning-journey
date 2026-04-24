// =============================================
// Project: Distance-Based LED Indicator
// Author: Muhammad Fahad
// Description:
// LED brightness changes based on distance
// =============================================

#define trigPin 9
#define echoPin 10
#define ledPin 6

long duration;
int distance;
int brightness;

void setup() {
  Serial.begin(9600);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(ledPin, OUTPUT);
}

void loop() {

  // Send pulse
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Receive echo
  duration = pulseIn(echoPin, HIGH);

  // Calculate distance
  distance = duration * 0.034 / 2;

  // Limit range (avoid noise)
  distance = constrain(distance, 5, 50);

  // Map distance to brightness
  brightness = map(distance, 5, 50, 255, 0);

  analogWrite(ledPin, brightness);

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.print(" cm  Brightness: ");
  Serial.println(brightness);

  delay(100);
}