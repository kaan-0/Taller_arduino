const int pin = 8;
const int led = 2;
int value = 0;

void setup() {
  Serial.begin(9600);   //iniciar puerto serie
  pinMode(pin, INPUT);  //definir pin como entrada
  pinMode(led,OUTPUT);

  digitalWrite(led,LOW);
}

void loop(){
  value = digitalRead(pin);  //lectura digital de pin

  //mandar mensaje a puerto serie en función del valor leido
  if (value == LOW) {
      Serial.println("Apagado");
      digitalWrite(led,LOW);
  }
  else {
      Serial.println("Encendido");
      digitalWrite(led,HIGH);
  }
 
  delay(500);
}