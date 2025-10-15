int do1 = 7, xanh1 = 6;
int do2 = 12, xanh2 = 11;
int do3 = 2, xanh3 = 1;

void setup() {
  pinMode(do1, OUTPUT);
  pinMode(xanh1, OUTPUT);
  pinMode(do2, OUTPUT);
  pinMode(xanh2, OUTPUT);
  pinMode(do3, OUTPUT);
  pinMode(xanh3, OUTPUT);
}

void loop() {
  digitalWrite(xanh1, HIGH); digitalWrite(do1, LOW);
  digitalWrite(xanh2, LOW);  digitalWrite(do2, HIGH);
  digitalWrite(xanh3, LOW);  digitalWrite(do3, HIGH);
  delay(3000);

  digitalWrite(xanh2, HIGH); digitalWrite(do2, LOW);
  digitalWrite(xanh1, LOW);  digitalWrite(do1, HIGH);
  digitalWrite(xanh3, LOW);  digitalWrite(do3, HIGH);
  delay(3000);

  digitalWrite(xanh3, HIGH); digitalWrite(do3, LOW);
  digitalWrite(xanh1, LOW);  digitalWrite(do1, HIGH);
  digitalWrite(xanh2, LOW);  digitalWrite(do2, HIGH);
  delay(3000);
}