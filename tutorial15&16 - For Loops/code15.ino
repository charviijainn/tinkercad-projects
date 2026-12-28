int ypin = 7; 
int rpin = 8; 
int ytime = 500; 
int rtime = 500; 
int yblink = 3; 
int rblink = 5; 
void setup()
{
  pinMode(ypin, OUTPUT);
  pinMode(rpin, OUTPUT); 
  Serial.begin(9600); 
}

void loop()
{
  for(int i = 0; i< yblink; i++)
  {
    digitalWrite(ypin, HIGH);
    delay(ytime); 
    digitalWrite(ypin, LOW);
    delay(ytime);
  }
  for( int i = 0; i<rblink; i++)
  {
    digitalWrite(rpin, HIGH);
    delay(rtime); 
    digitalWrite(rpin, LOW);
    delay(rtime);
  }
}