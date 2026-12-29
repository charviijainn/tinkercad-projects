int potval; 
int buzzpin = 8;
int potpin = A3; 
void setup()
{
  Serial.begin(9600); 
  pinMode(buzzpin, OUTPUT);
  pinMode(potpin, INPUT);
}

void loop()
{
  Serial.println(potval);
  potval=analogRead(potpin);
  if(potval>1000)
  {
    digitalWrite(buzzpin, HIGH);
    delay(2000);
    digitalWrite(buzzpin, LOW);
  }
}
/*while(potval>1000)
{
digitalWrite(buzzpin, HIGH);
potval = analogRead(potpin);
Serial.println(potval);
}
digitalWrite(buzzpin, LOW);*/