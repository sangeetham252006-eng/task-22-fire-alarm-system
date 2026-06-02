int sensorPin = A0;
int buzzer = 8;
int led = 9;

void setup() {
  pinMode(buzzer, OUTPUT);
  pinMode(led, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int value = analogRead(sensorPin);

  Serial.print("Sensor Value: ");
  Serial.println(value);

  if (value > 700) {
    digitalWrite(buzzer, HIGH);
    digitalWrite(led, HIGH);
    Serial.println("FIRE ALERT!");
  } else {
    digitalWrite(buzzer, LOW);
    digitalWrite(led, LOW);
  }

  delay(500);
}