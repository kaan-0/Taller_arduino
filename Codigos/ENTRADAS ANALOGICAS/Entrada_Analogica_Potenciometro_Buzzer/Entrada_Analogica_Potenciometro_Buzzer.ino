/*EJEMPLO DE PRACTICA No. 9 Potenciómetro y buzzer*/

/*CONEXION POTENCIOMETRO PERILLA aL FRENTE
IZQUIERDA - VCC
CENTRO    - OUTPUT
DERECHA   - GND
*/
/*CONEXION BUZZER PATAS
 LARGA - OUTPUT
 CORTA - GND
*/

int salidaBuzzer =9;//Pin salida buzzer
int potenciometro = A0;// Pin de entrada potenciómetro
float lectura;//Lectura de potenciometro

//Frecuencias a las que osila el sonido
int FreqMin = 2000; 
int FreqMax = 4000;

void setup() {
  pinMode(salidaBuzzer, OUTPUT);
}

void loop() {
  lectura = analogRead(potenciometro);
  float frecuencia = map(lectura, 0, 1023, FreqMin, FreqMax);
  tone (salidaBuzzer, frecuencia);
  delay(100);
}