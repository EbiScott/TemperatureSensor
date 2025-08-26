#include <LiquidCrystal.h>

const int rs = 12, en = 11, d4 = 5, d5 = 4, d6 = 3, d7 = 2;
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);

int analogPin = A0;

float vout;
float temp;



void setup() {
  Serial.begin(9600);
  analogReference(DEFAULT);

  lcd.begin(16,2);
  lcd.clear();
  lcd.print("Temperature Sensor");
}

void loop() {
  int aP = analogRead(analogPin);

  vout = (aP / 1024.0) * 5000;

  temp = vout / 10; // I changed it from 20 in the original formula because I used an LM35 which outputs 10mV per degree C

  lcd.setCursor(1, 1);
  lcd.print(temp, 1);
  lcd.print(" ");      
  lcd.print("\xDF");   
  lcd.print("C"); 


  // Serial.print(temp,1);  I put these guys here when I was trying to use the virtual terminal in Proteus
  // Serial.write(0xC2);
  // Serial.write(0xB0);
  // Serial.println("C");

  delay(200);
}
