// queste sono le variabili che utilizziamo nelle funzioni setup() e loop()
#define LED_DELAY  100// è quanti millisecondi resta acceso un led prima di passare al prossimo
#define LED_MIN    6 // il primo led che si accende, l'output esce dal pin 6
#define LED_MAX    11 // l'ultimo led che si accende, l'output esce dal pin 11
#define LED_NUMBER (LED_MAX - LED_MIN + 1) // questo è il numero dei led, calcolato a partire dai vari pin utilizzati

#define BUTTON_PIN 2   // pin del bottone

// unsigned char: serve per memorizzare solo numeri positivi
unsigned char indice, led_attivo;

// bool: serve per valori logici, assumendo solo "true, 1, HIGH" o "false, 0, LOW"
bool direzione_avanti;

// questa funzione setup() viene eseguita una volta all'inizio
void setup() {
  /*
   * il ciclo for:
   * for(condizione che determina quante volte viene eseguito il codice all'interno delle graffe){
   *      Azioni che vengono eseguite un determinato numero di volte
   * }
   * indice = 0; // la variabile indice parte dallo zero
   * indice < LED_NUMBER significa che l'indice, finché è minore di LED_NUMBER, lui esegue il codice all'interno,
   * alla fine di questa esecuzione, il nostro indice aumenta (indice++ significa indice = indice + 1)
  */
  for (indice = 0; indice < LED_NUMBER; indice++) {

    // pinMode: serve per scegliere un pin e decidere se renderlo di "OUTPUT" O "INPUT"
    pinMode(LED_MIN + indice, OUTPUT);
  }

  pinMode(BUTTON_PIN, INPUT_PULLUP); // bottone con pull-up interno

  led_attivo = LED_MIN;
  direzione_avanti = true;
}

// la funzione loop() viene eseguita in loop continuamente fino ad una eventuale interruzione
void loop() {

  // Spegne tutti i LED
  /*
   * il ciclo for:
   * for(condizione che determina quante volte viene eseguito il codice all'interno delle graffe){
   *      Azioni che vengono eseguite un determinato numero di volte
   * }
   * indice = 0; // la variabile indice parte dallo zero
   * indice < LED_NUMBER significa che l'indice, finché è minore di LED_NUMBER, lui esegue il codice all'interno,
   * alla fine di questa esecuzione, il nostro indice aumenta (indice++ significa indice = indice + 1)
   */
  for (indice = 0; indice < LED_NUMBER; indice++) {

    // digitalWrite(): imposta il valore ad un pin, in questo caso imposta "LOW" al pin "LED_MIN + indice" 
    digitalWrite(LED_MIN + indice, LOW);
  }

  // Accende il LED attivo
  digitalWrite(led_attivo, HIGH);


 // delay: è quanti millisecondi il led rimane acceso
  delay(LED_DELAY);

  // Se il bottone è PREMUTO → resta fermo
  /*
   * if: significa letteralmente "se", ovvero, se il comando
   * dopo "if" è "true" allora esegue anche quelli sotto,
   * altrimenti passa ad "else"
   * 
   */
  if (digitalRead(BUTTON_PIN) == LOW) {
    return;   // esce dal loop senza cambiare LED
  }

  // Aggiorna posizione solo se il bottone NON è premuto
  if (direzione_avanti) {
    led_attivo++;
    if (led_attivo == LED_MAX)
      direzione_avanti = false;
  } else {
    led_attivo--;
    if (led_attivo == LED_MIN)
      direzione_avanti = true;
  }
}

