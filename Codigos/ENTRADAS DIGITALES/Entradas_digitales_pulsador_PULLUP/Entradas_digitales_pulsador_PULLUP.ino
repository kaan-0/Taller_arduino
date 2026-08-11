int sw=8;
int lectura=0;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(sw,INPUT_PULLUP);

}

void loop() {
  // put your main code here, to run repeatedly:
  lectura = digitalRead(sw);

  if (lectura == HIGH){
    Serial.println("Encendido");
  }else
  {
    Serial.println("Apagado");
  }
 
  delay(1000);

}
