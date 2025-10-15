#include <LiquidCrystal.h>
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

int lm35 = A0;
int button = A1;
int ledXanh = A2;
int ledVang = A3;
int ledDo = A4;

bool modeC = true;
int lastButton = LOW;

void setup() {
  lcd.begin(16, 2);
  pinMode(lm35, INPUT);
  pinMode(button, INPUT);
  pinMode(ledXanh, OUTPUT);
  pinMode(ledVang, OUTPUT);
  pinMode(ledDo, OUTPUT);
}

void loop() {
  int val = analogRead(lm35);
  float mv = (val / 1024.0) * 5000.0;
  float doC = mv / 10.0;
  float doF = doC * 9.0 / 5.0 + 32.0;

  int nut = digitalRead(button);
  if (nut == HIGH && lastButton == LOW) {
    modeC = !modeC;
    delay(300);
  }
  lastButton = nut;

  lcd.setCursor(0, 0);
  lcd.print("Nhiet do:      ");
  lcd.setCursor(0, 1);
  lcd.print("                ");
  lcd.setCursor(0, 1);

  if (modeC) {
    lcd.print(doC, 1);
    lcd.print(" do C");
  } else {
    lcd.print(doF, 1);
    lcd.print(" do F");
  }

  if (doC < 17) {
    digitalWrite(ledXanh, HIGH);
    digitalWrite(ledVang, LOW);
    digitalWrite(ledDo, LOW);
  } 
  else if (doC >= 17 && doC <= 30) {
    digitalWrite(ledXanh, LOW);
    digitalWrite(ledVang, HIGH);
    digitalWrite(ledDo, LOW);
  } 
  else {
    digitalWrite(ledXanh, LOW);
    digitalWrite(ledVang, LOW);
    digitalWrite(ledDo, HIGH);
  }

  delay(200);
}