int buzzpin = 8; 
int dt1 = 1; 
int dt2 = 2; 
int potval;
int potpin = A3; 
int toneval;
void setup()
{
  pinMode(buzzpin, OUTPUT);
  pinMode(potpin, INPUT);
}
void loop()
{
  potval = analogRead(potpin);
  toneval = (9940./1023.)*potval +60;
 digitalWrite(buzzpin, HIGH);
 delayMicroseconds(toneval);
 digitalWrite(buzzpin, LOW);
 delayMicroseconds(toneval);

}