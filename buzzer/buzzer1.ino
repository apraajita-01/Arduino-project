int buzzer = 8;

void setup() {
  pinMode(buzzer, OUTPUT);
}

void loop() {

  digitalWrite(buzzer, HIGH);
  delay(100);

  digitalWrite(buzzer, LOW);
  delay(100);

  digitalWrite(buzzer, HIGH);
  delay(500);

  digitalWrite(buzzer, LOW);
  delay(500);

}