

// in questa stringa scegliamo i pin da usare per il sensore e l'allarme
const int buzzer = 8;
const int trig_pin = 9;
const int echo_pin = 10;

// "float" è usato per memorizzare numeri in forma decimale a 32 bit
float timing = 0.0;
float distance = 0.0;


// "void setup" serve per dare tutte le informazioni necessarie all'arduino, ma lo fa solo 1 volta
void setup()
{

  //"pinMode" assegna ai pin se sono di output o input
  pinMode(echo_pin, INPUT);
  pinMode(trig_pin, OUTPUT);
  pinMode(buzzer, OUTPUT);


  //"digitalWrite" assegna ai pin con output, se è alto o basso
  digitalWrite(trig_pin, LOW);
  digitalWrite(buzzer, LOW);



  //"Serial.begin" serve per iniziare una comunicazione tra arduino e il pc, per far vedere al pc cosa "vede" l'arduino tramite "Serial.print"
  Serial.begin(9600);
}

//"void loop" serve per mettere il codice che verrà fatto allìinfinito fintanto che l'arduino è acceso
void loop()
{
  digitalWrite(trig_pin, LOW);
  //"delay" è il tempo di reazione in millisecondi
  delay(2);
  
  digitalWrite(trig_pin, HIGH);
  delay(10);
  digitalWrite(trig_pin, LOW);
  
  timing = pulseIn(echo_pin, HIGH);
  distance = (timing * 0.034) / 2;

  //"Serial.print" è la seconda parte di "Serial.begin"
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.print("cm | ");
  Serial.print(distance / 2.54);
  Serial.println("in");
  

    //questa stringa serve per far suonare il buzzer se il sensore nota un oggetto davanti a se nei cm segnati 
  if (distance >= 0 && distance <= 10) {

    //"tone" segna il tono del buzzer, più alto è più è acuto e forte
    tone(buzzer, 500);
  } else {

    //"noTone" indica quale pin è il buzzer che fa suoni
    noTone(buzzer);
  }
  
  delay(100);
}
