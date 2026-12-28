int pin1=2;
int pin2 =3; 
int pin4 = 4;
int pin8 = 5;
void setup()
{
  pinMode(pin1, OUTPUT);
  pinMode(pin2, OUTPUT);
  pinMode(pin4, OUTPUT);
  pinMode(pin8, OUTPUT);
}

void loop()
{
  digitalWrite(pin1, HIGH);
  delay(500); 
  digitalWrite(pin1, LOW);
  delay(500); 
  digitalWrite(pin2, HIGH);
  delay(500);
  digitalWrite(pin2, LOW);
  delay(500);
  digitalWrite(pin1, HIGH);
  digitalWrite(pin2, HIGH);
  delay(500);
  digitalWrite(pin1, LOW);
  digitalWrite(pin2, LOW);
  delay(500);
  digitalWrite(pin4, HIGH); 
  delay(500); 
  digitalWrite(pin4, LOW); 
  delay(500);
  digitalWrite(pin4, HIGH);
  digitalWrite(pin1, HIGH);
  delay(500); 
  digitalWrite(pin4, LOW); 
  digitalWrite(pin1, LOW);
  delay(500);
  digitalWrite(pin4, HIGH);
  digitalWrite(pin2, HIGH);
  delay(500); 
  digitalWrite(pin4, LOW); 
  digitalWrite(pin2, LOW);
  delay(500);
  digitalWrite(pin4, HIGH);
  digitalWrite(pin1, HIGH);
  digitalWrite(pin2, HIGH); 
  delay(500); 
  digitalWrite(pin4, LOW); 
  digitalWrite(pin1, LOW);
  digitalWrite(pin2, LOW);
  delay(500);
  digitalWrite(pin8, HIGH);
  delay(500); 
  digitalWrite(pin8, LOW);
  delay(500); 
  digitalWrite(pin8, HIGH);
  digitalWrite(pin1, HIGH);
  delay(500); 
  digitalWrite(pin8, LOW); 
  digitalWrite(pin1, LOW);
  delay(500);
  digitalWrite(pin8, HIGH);
  digitalWrite(pin2, HIGH);
  delay(500); 
  digitalWrite(pin8, LOW); 
  digitalWrite(pin2, LOW);
  delay(500);
  delay(50000); 
}
