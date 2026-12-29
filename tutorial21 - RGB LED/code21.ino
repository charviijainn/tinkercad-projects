int rpin =7;
int bpin = 8; 
int gpin = 9;
String color; 
String msg = "What color do you want?";
void setup()
{
  Serial.begin(9600);
  pinMode(rpin, OUTPUT);
  pinMode(gpin, OUTPUT);
  pinMode(bpin, OUTPUT);
}

void loop()
{
  Serial.println(msg);
  while(Serial.available()==0)
  {
  }
  color = Serial.readString(); 
  if(color == "red")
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
  if (color == "yellow")
  {
    analogWrite(rpin, 255); 
    analogWrite(gpin, 100); 
    analogWrite(bpin, 0); 
  }

  if (color == "cyan")
  {
    analogWrite(rpin, 0); 
    analogWrite(gpin, 255); 
    analogWrite(bpin, 255); 
  }

  if (color == "magenta")
  {
    analogWrite(rpin, 255); 
    analogWrite(gpin, 0); 
    analogWrite(bpin, 100); 
  }

  if (color == "off")
  {
    digitalWrite(rpin, LOW); 
    digitalWrite(gpin, LOW); 
    digitalWrite(bpin, LOW); 
  }
  
}