int potPin = A2; 
float ledval; 
int potval;  
int redPin = 9;  
void setup()
{
  Serial.begin(9600); 
  pinMode(potPin, INPUT); 
  pinMode(redPin, OUTPUT);
}

void loop()
{
  potval = analogRead(potPin);
  ledval = (255./1023.)*potval;
  analogWrite(redPin, ledval);
  Serial.println(ledval); 
  delay(500);
  
}