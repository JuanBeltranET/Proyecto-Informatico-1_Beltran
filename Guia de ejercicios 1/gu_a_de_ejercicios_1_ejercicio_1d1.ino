// C++ code
//
void setup()
{
  pinMode(3, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(7, OUTPUT);
}

void loop()
{
  digitalWrite(4, HIGH);
  delay(1000);
  digitalWrite(7, HIGH);
  digitalWrite(4, LOW);
  delay(1000);
  digitalWrite(7, LOW);
  delay(1000);
}