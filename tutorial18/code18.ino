
int redpin = 9;
int nblinks; 
String msg = "How many blinks do you want: "; 
void setup()
{
  Serial.begin(9600); 
  pinMode(redpin, OUTPUT);
}

void loop()
{
  Serial.println(msg); 
  while(Serial.available () ==0) //checks if there is data entered on the serial monitor)
  {
  }
  nblinks = Serial.parseInt(); //reads the number entered
  for(int i = 1; i<=nblinks; i++)
  {
    digitalWrite(redpin, HIGH); 
    delay(500); 
    digitalWrite(redpin, LOW); 
    delay(500); 
  }
}