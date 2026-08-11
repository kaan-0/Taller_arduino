#include <Wire.h> 
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0X27,16,2);
const int sensorPin= A0;

void setup()
{
  pinMode(sensorPin,INPUT);
  Serial.begin(9600);
  lcd.init();
  
  lcd.backlight();
}

void loop()
{
  int value = analogRead(sensorPin);
  float millivolts = (value / 1023.0) * 5000;
  float celsius = millivolts / 10; 
  Serial.print(celsius);
  Serial.println(" C");

  lcd.setCursor(0,0);
  lcd.print("TEMP: ");
  lcd.setCursor(0,10);
  lcd.print(celsius);
  lcd.print("C");
  
  delay(10000);
}