int rosso = 9;
int giallo = 10;
int verde = 11;

void setup () {

  pinMode(rosso, OUTPUT);
  pinMode(giallo, OUTPUT);
  pinMode(verde, OUTPUT);
}

void loop() {

  digitalWrite(rosso, HIGH);
  digitalWrite(giallo, LOW);
  digitalWrite(verde, LOW);

  digitalWrite(rosso, HIGH);
  digitalWrite(giallo, LOW);
  digitalWrite(verde, LOW);
  delay(5000);

   digitalWrite(rosso, LOW);
  digitalWrite(giallo, LOW);
  digitalWrite(verde, HIGH);
  delay(5000);

  digitalWrite(rosso, LOW);
  digitalWrite(giallo, HIGH);
  digitalWrite(verde, LOW);
  delay(2000);

}



