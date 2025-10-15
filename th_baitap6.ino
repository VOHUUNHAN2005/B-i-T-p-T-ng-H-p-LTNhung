#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

int nutTat = A0;
int nutTrai = A1;
int nutPhai = A2;

bool manHinhBat = true;
int viTri = 0;

void setup() {
  lcd.begin(16, 2);
  lcd.setCursor(viTri, 0);
  lcd.print("HELLO");

  pinMode(nutTat, INPUT);
  pinMode(nutTrai, INPUT);
  pinMode(nutPhai, INPUT);
}

void loop() {
  if (digitalRead(nutTat) == HIGH) {
    manHinhBat = !manHinhBat;
    delay(300);
    if (manHinhBat) lcd.display();
    else lcd.noDisplay();
  }

  if (digitalRead(nutTrai) == HIGH) {
    viTri -= 2;
    if (viTri < 0) viTri = 0;
    lcd.clear();
    lcd.setCursor(viTri, 0);
    lcd.print("HELLO");
    delay(300);
  }

  if (digitalRead(nutPhai) == HIGH) {
    viTri += 2;
    if (viTri > 10) viTri = 10;
    lcd.clear();
    lcd.setCursor(viTri, 0);
    lcd.print("HELLO");
    delay(300);
  }
}