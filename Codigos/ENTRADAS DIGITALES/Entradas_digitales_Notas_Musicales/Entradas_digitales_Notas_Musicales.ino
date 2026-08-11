int BUZZER = 11;
 
int pin_do = 2;
int pin_re = 3;
int pin_mi = 4;
int pin_fa = 5;
int pin_sol = 6;
int pin_la = 7;
int pin_si = 12;

/*
Nota	Frecuencia (Hz)
Do 	261.63 Hz
Re 	293.66 Hz
Mi 	329.63 Hz
Fa 	349.23 Hz
Sol 392.00 Hz
La 	440.00 Hz
Si 	493.88 Hz

*/

  void setup()
  {
    
    pinMode(pin_do, INPUT_PULLUP);
    pinMode(pin_re, INPUT_PULLUP);
    pinMode(pin_mi, INPUT_PULLUP);
    pinMode(pin_fa, INPUT_PULLUP);
    pinMode(pin_sol, INPUT_PULLUP);
    pinMode(pin_la, INPUT_PULLUP);
    pinMode(pin_si, INPUT_PULLUP);
  
    pinMode(BUZZER, OUTPUT);      
  }
  
  void loop()
  {
     while(digitalRead(pin_do) == LOW)
    {
      tone(BUZZER, 261.63, 100);
    }
    while(digitalRead(pin_re) == LOW)
    {
      tone(BUZZER, 293.66, 100);
    }
    while(digitalRead(pin_mi) == LOW)
    {
      tone(BUZZER, 329.63, 100);
    }
    
    while(digitalRead(pin_fa) == LOW)
    {
      tone(BUZZER, 349.23, 100);

    }
  
    while(digitalRead(pin_sol) == LOW)
    {
      tone(BUZZER, 392.00, 100);
    }
  
    while(digitalRead(pin_la) == LOW)
    {
      tone(BUZZER, 440.00, 100);
    }
  
    while(digitalRead(pin_si) == LOW)
    {
      tone(BUZZER, 493.88, 100);
    }          
    noTone(BUZZER);

  
  }
  