int ledPins[10] = {2,3,4,5,6,7,8,9,10,11};

void setup() {
  for (int i = 1; i <= 10; i++) pinMode(ledPins[i], OUTPUT);
  randomSeed(analogRead(0));
}

void loop() {
  for (int i = 0; i < 10; i++) {
    int n = random(1, 100);
    digitalWrite(ledPins[i], (n % 2 != 0) ? HIGH : LOW);
  }
  delay(2000);
}