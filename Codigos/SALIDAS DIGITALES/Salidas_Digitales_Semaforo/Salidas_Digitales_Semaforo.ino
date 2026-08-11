const int pin_verde =2;
const int pin_amarillo =3;
const int pin_rojo =4;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(pin_verde,OUTPUT);
  pinMode(pin_amarillo,OUTPUT);
  pinMode(pin_rojo,OUTPUT);

  digitalWrite(pin_verde, LOW);
  digitalWrite(pin_amarillo, LOW);
  digitalWrite(pin_rojo, LOW);

}

void loop() {
  digitalWrite(pin_verde, HIGH);
  delay(10000);

  digitalWrite(pin_verde, LOW);
  digitalWrite(pin_amarillo, HIGH);
  delay(3000);

  digitalWrite(pin_amarillo, LOW);
  digitalWrite(pin_rojo, HIGH);
  delay(10000);
  
  digitalWrite(pin_rojo, LOW);

}
