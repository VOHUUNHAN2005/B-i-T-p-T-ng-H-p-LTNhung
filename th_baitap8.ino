#include <LiquidCrystal.h>
LiquidCrystal lcd(12,11,5,4,3,2);

byte EE[]={
  B00100,
  B01010,
  B11111,
  B10000,
  B11111,
  B10000,
  B11111,
  B00000
};
byte EF[]={
  B01000,
  B00100,
  B11111,
  B10000,
  B11111,
  B10000,
  B11111,
  B00000
};
byte ES[]={
  B00010,
  B00100,
  B11111,
  B10000,
  B11111,
  B10000,
  B11111,
  B00000
};
byte OO[] = {
  B00100,
  B01010,
  B00000,
  B01110,
  B10001,
  B10001,
  B01110,
  B00000
};
byte OF[] = {
  B00100,
  B00010,
  B00000,
  B01110,
  B10001,
  B10001,
  B01110,
  B00000
};
byte OS[] = {
  B00010,
  B00100,
  B00000,
  B01110,
  B10001,
  B10001,
  B01110,
  B00000
};

int e=A3, o=A2, f=A1, s=A0;
char truoc=0;
int cot=0;

void setup(){
  lcd.begin(16,2);
  lcd.createChar(0,EE); lcd.createChar(1,EF); lcd.createChar(2,ES);
  lcd.createChar(3,OO); lcd.createChar(4,OF); lcd.createChar(5,OS);
  pinMode(e,INPUT); pinMode(o,INPUT);
  pinMode(f,INPUT); pinMode(s,INPUT);
  lcd.clear();
}

void loop(){
  if(digitalRead(e)==HIGH){ xuly('E'); delay(300); }
  if(digitalRead(o)==HIGH){ xuly('O'); delay(300); }
  if(digitalRead(f)==HIGH){ xuly('F'); delay(300); }
  if(digitalRead(s)==HIGH){ xuly('S'); delay(300); }
}

void xuly(char k){
  if(truoc=='E' && k=='E'){ lcd.setCursor(cot-1,0); lcd.write(byte(0)); truoc='Ê'; }
  else if(truoc=='E' && k=='F'){ lcd.setCursor(cot-1,0); lcd.write(byte(1)); truoc='È'; }
  else if(truoc=='E' && k=='S'){ lcd.setCursor(cot-1,0); lcd.write(byte(2)); truoc='É'; }

  else if(truoc=='O' && k=='O'){ lcd.setCursor(cot-1,0); lcd.write(byte(3)); truoc='Ô'; }
  else if(truoc=='O' && k=='F'){ lcd.setCursor(cot-1,0); lcd.write(byte(4)); truoc='Ò'; }
  else if(truoc=='O' && k=='S'){ lcd.setCursor(cot-1,0); lcd.write(byte(5)); truoc='Ó'; }

  else if(truoc=='Ê' && k=='E'){ lcd.setCursor(cot-1,0); lcd.print('E'); truoc='E'; }
  else if(truoc=='Ô' && k=='O'){ lcd.setCursor(cot-1,0); lcd.print('O'); truoc='O'; }

  else {
    lcd.setCursor(cot,0);
    lcd.print(k);
    cot++;
    truoc=k;
  }
}