int s=2;
int led=13;
int x;

void setup()
{
  pinMode(s,INPUT);
  pinMode(led,OUTPUT);
}

void loop()
{
  x=digitalRead(s);

  if(x==HIGH)
  {
    digitalWrite(led,HIGH);
  }
  else
  {
    digitalWrite(led,LOW);
  }
  delay(10);
}