int buzzpin = 8; 
int dt1 = 1; 
int dt2 = 2; 
void setup()
{
  pinMode(buzzpin, OUTPUT);
}
void loop()
{
  for(int j=1; j<=100; j=j+1)
  {
    digitalWrite(buzzpin, HIGH);
    delay(dt1);
    digitalWrite(buzzpin, LOW); 
    delay(dt1);
  }
  for(int j=1; j<=100; j=j+1)
  {
    digitalWrite(buzzpin, HIGH);
    delay(dt2);
    digitalWrite(buzzpin, LOW); 
    delay(dt2);
  }
}
