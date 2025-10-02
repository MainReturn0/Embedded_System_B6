// C++ code
//
void setup()
{
  pinMode(2, OUTPUT);//red
  pinMode(3, OUTPUT);//yellow
  pinMode(4, OUTPUT);//green
}

void loop()
{
  digitalWrite(2, HIGH);//red on
  delay(1000); // Wait for 1000 millisecond(s)
  digitalWrite(2, LOW);//red off
  digitalWrite(3, HIGH);//yellow on
  delay(1000); // Wait for 1000 millisecond(s)
  digitalWrite(3, LOW);//yellow off
  digitalWrite(4, HIGH);//green on
  delay(1000); // Wait for 1000 millisecond(s)
  digitalWrite(4, LOW);//green off
  digitalWrite(3, HIGH);//yellow on
  delay(1000); // Wait for 1000 millisecond(s)
  digitalWrite(3, LOW);//yellow off
}