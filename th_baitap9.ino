#include <LiquidCrystal.h>
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

int camBien = A0;
int nutChon = A4;
bool hienThiC = true;

void setup() {
  lcd.begin(16, 2);
  pinMode(nutChon, INPUT);
  delay(1000);
  lcd.clear();
}

void loop() {
  int giaTri = analogRead(camBien);
  float mv = (giaTri / 1024.0) * 5000;
  float doC = mv / 10.0;
  float doF = doC * 9.0 / 5.0 + 32.0;

  if (digitalRead(nutChon) == HIGH) {
    hienThiC = !hienThiC;
    delay(300);
  }

  lcd.setCursor(0, 0);
  lcd.print("Nhiet do:");
  lcd.setCursor(0, 1);
  lcd.print("                ");
  lcd.setCursor(0, 1);

  if (hienThiC) {
    lcd.print(doC);
    lcd.print(" do C");
  } else {
    lcd.print(doF);
    lcd.print(" do F");
  }

  delay(500);
}