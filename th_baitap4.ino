int ledVang = 9;
int ledDo = 10;
int button = 4;

int state = 0;
int lastButton = 0;

void setup() {
  pinMode(ledVang, OUTPUT);
  pinMode(ledDo, OUTPUT);
  pinMode(button, INPUT);
}

void loop() {
  int buttonState = digitalRead(button);

  if (buttonState == HIGH && lastButton == LOW) {
    delay(20);
    state++;
    if (state > 5) state = 1;

    switch (state) {
      case 1:
        digitalWrite(ledVang, HIGH);
        digitalWrite(ledDo, HIGH);
        break;
      case 2:
        digitalWrite(ledVang, LOW);
        digitalWrite(ledDo, LOW);
        break;
      case 3:
        digitalWrite(ledVang, HIGH);
        digitalWrite(ledDo, LOW);
        break;
      case 4:
        digitalWrite(ledVang, LOW);
        digitalWrite(ledDo, HIGH);
        break;
      case 5:
        digitalWrite(ledVang, LOW);
        digitalWrite(ledDo, LOW);
        state = 0;
        break;
    }
  }

  lastButton = buttonState;
}