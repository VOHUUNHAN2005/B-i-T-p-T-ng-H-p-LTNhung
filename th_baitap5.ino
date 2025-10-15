#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

const int chanLed = A0;
const int chanNut = A1;
const int chanDenNen = 13;

bool manHinhBat = true;
bool trangThaiNutTruoc = HIGH;

void setup() {
  lcd.begin(16, 2);
  pinMode(chanLed, OUTPUT);
  pinMode(chanNut, INPUT_PULLUP);
  pinMode(chanDenNen, OUTPUT);

  digitalWrite(chanDenNen, HIGH);
  digitalWrite(chanLed, LOW);
  lcd.clear();
  lcd.setCursor(4, 0);
  lcd.print("LCD BAT");
}

void loop() {
  bool trangThaiNut = digitalRead(chanNut);

  if (trangThaiNut == LOW && trangThaiNutTruoc == HIGH) {
    manHinhBat = !manHinhBat;

    if (manHinhBat) {
      digitalWrite(chanDenNen, HIGH);
      digitalWrite(chanLed, LOW);
      lcd.display();
      lcd.clear();
      lcd.setCursor(4, 0);
      lcd.print("LCD ON");
    } else {
      digitalWrite(chanDenNen, LOW);
      digitalWrite(chanLed, HIGH);
      lcd.noDisplay();
    }

    delay(300);
  }

  trangThaiNutTruoc = trangThaiNut;
}