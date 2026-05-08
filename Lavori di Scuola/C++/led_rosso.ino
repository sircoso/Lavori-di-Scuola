 Arduino: fading effect

int led = 9;
int P_inc = 8;
int P_dec = 7;

unsigned char pwm = 0;

void setup(){
    pinMode(P_inc, INPUT_PULLUP); // INPUT_PULLUP
    pinMode(P_dec, INPUT_PULLUP);
}

void loop(){
    if(!digitalRead(P_inc)){ // If the increase button is pressed
        if(pwm<225) pwm++; // then, if the brightness isn't at its "peak", increase it
        }

    else{
        if(!digitalRead(P_dec)){ // If the decrease button is pressed
            if(pwm>0) pwm--; // and if the brightness value isn't below 0, then decrease it
            }
    }

    analogWrite(led, pwm);
    delay(50);
}

