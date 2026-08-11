//C&D Technologia
//Acceso hasta 30 tarjetas/tags
#include <SPI.h>//protocolo spi
#include <MFRC522.h>//librería para sensor RFID
#include <Wire.h>//protocolo I2C
#include <LiquidCrystal_I2C.h>//pantalla 16x2
// Set the LCD address to 0x27 for a 16 chars and 2 line display
LiquidCrystal_I2C lcd(0x27, 16, 2);//direccion I2C de pantalla y tamaño
#define SS_PIN 10//SDA del RFID
#define RST_PIN 9//Reset del RFID

const byte pin_verde = 2;
const byte pin_rojo = 3;

MFRC522 mfrc522(SS_PIN, RST_PIN);  // Crear instancia del MFRC522.
void setup()
{
  lcd.init();                      // inicializar la lcd 
  
  lcd.backlight();
  Serial.begin(9600);  // Inicilizar la communicacion serial

  pinMode(pin_verde,OUTPUT);
  pinMode(pin_rojo,OUTPUT);

  SPI.begin();   // Inicializar bus SPI 
  mfrc522.PCD_Init();  // Inicializar MFRC522
}
void loop()
{
// buscar nuevas tarjetas/tags
if ( ! mfrc522.PICC_IsNewCardPresent())
{
//digitalWrite(LED_B, HIGH);
lcd.setCursor(0,0);
lcd.print("MUESTRE SU");
Serial.println("MUESTRE SU TARJETA");
lcd.setCursor(0,1);
lcd.print("TARJETA");
return;
}
else{
  //digitalWrite(LED_B, LOW);
lcd.clear();
}
// seleccionar una de las tarjetas/tags
if ( ! mfrc522.PICC_ReadCardSerial())
{
return;
}
//mostrar UID del tag en monitor serie
Serial.print("Tag UID :");
String content= "";
byte letter;
for (byte i = 0; i < mfrc522.uid.size; i++)
{
Serial.print(mfrc522.uid.uidByte[i] < 0x10 ? " 0" : " ");
Serial.print(mfrc522.uid.uidByte[i], HEX);
content.concat(String(mfrc522.uid.uidByte[i] < 0x10 ? " 0" : " "));
content.concat(String(mfrc522.uid.uidByte[i], HEX));
}
Serial.println();
content.toUpperCase();
if (content.substring(1) == "73 D7 F7 05") //cambiar aqui el UID de la tarjeta/tag al que se le quiere dar acceso
{
lcd.print("ACCESO #1");
lcd.setCursor(0,1);
lcd.print("AUTORIZADO");
Serial.print("AUTORIZADO");
digitalWrite(pin_verde, HIGH);//se enciende el led verde cuando el acceso ha sido autorizado

delay(3000);//espera 3 segundos
digitalWrite(pin_verde, LOW);//se apaga el led verde
lcd.clear();
}
else  {
lcd.print("ACCESO");
lcd.setCursor(0,1);
lcd.print("NO AUTORIZADO");
Serial.print("NO AUTORIZADO");
digitalWrite(pin_rojo, HIGH);//se enciende led rojo en caso de no estar autorizado el acceso

delay(2000);//se mantiene durante 2 segundos
digitalWrite(pin_rojo, LOW);//se apaga el led rojo

lcd.clear();
}
}
