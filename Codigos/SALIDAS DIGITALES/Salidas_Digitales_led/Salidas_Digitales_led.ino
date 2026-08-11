const int pin = 2;

void setup() {
  Serial.begin(9600);   //iniciar puerto serie
  pinMode(pin, OUTPUT);  //definir pin como Salida

  digitalWrite(pin,LOW);
}

void loop(){
  
  digitalWrite(pin,HIGH);
  delay(1000);
  digitalWrite(pin,LOW);

}