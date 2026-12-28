int redLED = 13; 
float pi=3.14; 
int dot = 250; 
int dash = 700; 
void setup(){
  pinMode(redLED, OUTPUT); 
  
}
void loop()
{
  digitalWrite(redLED,HIGH);
  delay(dot);
  digitalWrite(redLED,LOW); 
  delay(dot);
  digitalWrite(redLED,HIGH);
  delay(dot);
  digitalWrite(redLED,LOW); 
  delay(dot); 
  digitalWrite(redLED,HIGH);
  delay(dot);
  digitalWrite(redLED,LOW); 
  delay(dot); 
  
  digitalWrite(redLED,HIGH);
  delay(dash);
  digitalWrite(redLED,LOW); 
  delay(dash); 
  digitalWrite(redLED,HIGH);
  delay(dash);
  digitalWrite(redLED,LOW); 
  delay(dash);
  digitalWrite(redLED,HIGH);
  delay(dash);
  digitalWrite(redLED,LOW); 
  delay(dash);
  
  digitalWrite(redLED,HIGH);
  delay(dot);
  digitalWrite(redLED,LOW); 
  delay(dot); 
  digitalWrite(redLED,HIGH);
  delay(dot);
  digitalWrite(redLED,LOW); 
  delay(dot); 
  digitalWrite(redLED,HIGH);
  delay(dot);
  digitalWrite(redLED,LOW); 
  delay(dot);   
  
  delay(2000);
}
