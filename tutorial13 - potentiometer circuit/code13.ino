int voltPin = A2; 
int readval; 
float V2; 
int redPin = 9; 
int gPin = 11;
int yPin = 10; 
void setup()
{
  Serial.begin(9600); 
  pinMode(voltPin, INPUT); 
  pinMode(redPin, OUTPUT);
  pinMode(gPin, OUTPUT);
  pinMode(yPin, OUTPUT);
}

void loop()
{
  readval = analogRead(voltPin);
  V2 = (5./1023.)*readval;
  Serial.print("Potentiometer voltage is ");
  Serial.println(V2); 
  delay(500);
  if(V2<3.0)
  {
    digitalWrite(gPin, HIGH); 
    digitalWrite(yPin, LOW);
    digitalWrite(redPin, LOW); 
  }
  if(V2>3.0 && V2<4.0)
  {
    digitalWrite(yPin, HIGH);
    digitalWrite(gPin, LOW);
    digitalWrite(redPin, LOW); 
  }
  if(V2>4.0)
  {
    digitalWrite(redPin, HIGH);
    digitalWrite(yPin, LOW);
    digitalWrite(gPin, LOW); 
  }
  
}