const int pin = 8;
int value = 0;

void setup() {
  Serial.begin(9600);   //iniciar puerto serie
  pinMode(pin, INPUT);  //definir pin como entrada
}

void loop(){
  value = digitalRead(pin);  //lectura digital de pin

  //mandar mensaje a puerto serie en función del valor leido
  if (value == LOW) {
      Serial.println("Encendido");
  }
  else {
      Serial.println("Apagado");
  }
 
  delay(500);
}