int led = 9;
int btnUP = 4;
int btnDOWN = 1;
int delayTime = 200;

void setup() {
  pinMode(led, OUTPUT);
  pinMode(btnUP, INPUT);
  pinMode(btnDOWN, INPUT);
}

void loop() {
  digitalWrite(led, HIGH);
  delay(delayTime);
  digitalWrite(led, LOW);
  delay(delayTime);

  if (digitalRead(btnUP) == HIGH && delayTime > 100) {
    delayTime -= 50;
    delay(200);
  }

  if (digitalRead(btnDOWN) == HIGH && delayTime < 2000) {
    delayTime += 50;
    delay(200);
  }
}