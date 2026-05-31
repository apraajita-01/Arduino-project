int leds[] = {2,3,4,5,6,7};
int button = 8;

void setup() {

  for(int i=0; i<6; i++) {
    pinMode(leds[i], OUTPUT);
  }

  pinMode(button, INPUT_PULLUP);

  randomSeed(analogRead(A0));
}

void loop() {

  if(digitalRead(button) == LOW) {

    for(int i=0; i<6; i++) {
      digitalWrite(leds[i], LOW);
    }

    int dice = random(1,7);

    for(int i=0; i<dice; i++) {
      digitalWrite(leds[i], HIGH);
    }

    delay(300);

    while(digitalRead(button) == LOW);

    delay(100);
  }
}