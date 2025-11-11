// C++ code
//
void setup()
{
  Serial.begin(9600);
}

void loop()
{
  int valorRecebido = analogRead(A0);
  int time = 0;
  
  if(valorRecebido > 0){
    while(time <= 5000){
    digitalWrite(4, HIGH);
    tone(2, 1000);
    delay(500);
    digitalWrite(4, LOW);
    noTone(2);
    delay(500);
    time += 1000;
  }
     time = 0;
    }
  
  Serial.println(valorRecebido);
  
}