/*Introduction to Serial Monitor 
String myName; 
String msg = "What is your Name?";
String msg2 = "hello "; 
String msg3 = "Welcome to Arduino!"; 

void setup()
{
  Serial.begin(9600);
}
void loop()
{
  Serial.println(msg); 
  while(Serial.available() == 0)
  {
  }
  myName = Serial.readString(); 
  Serial.print(msg2 ); 
  Serial.println(myName); 
  Serial.println(msg3); 
    
} END of introduction and beginning of circuit code*/
int rpin = 12;
int gpin = 11;
int bpin = 10; 
String color; 
String msg = "What Color LED?"; 
void setup()
{
  Serial.begin(9600); 
  pinMode(rpin, OUTPUT);
  pinMode(bpin , OUTPUT);
  pinMode(gpin, OUTPUT);
}
void loop()
{
  Serial.println(msg);
  while(Serial.available()==0)
  {
  }
  color= Serial.readString(); 
  if (color == "red")
  {
    digitalWrite(rpin, HIGH); 
    digitalWrite(gpin, LOW); 
    digitalWrite(bpin, LOW); 
  }
  if (color == "green")
  {
    digitalWrite(gpin, HIGH); 
    digitalWrite(rpin, LOW); 
    digitalWrite(bpin, LOW); 
  }
  if (color == "blue")
  {
    digitalWrite(bpin, HIGH); 
    digitalWrite(gpin, LOW); 
    digitalWrite(rpin, LOW); 
  }
}
    
  