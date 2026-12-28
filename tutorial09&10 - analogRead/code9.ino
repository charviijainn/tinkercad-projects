int readpin = A1; 
int readval; 
float v2 = 0; 
void setup()
{
  pinMode(readpin, INPUT);
  Serial.begin (9600); 
}

void loop()
{
 readval = analogRead(readpin); 
 v2 = (5./1023)*readval;
 Serial.println(v2); 
 delay(1000); 
}