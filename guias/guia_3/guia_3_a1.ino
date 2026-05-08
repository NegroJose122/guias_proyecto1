int led1 = 3;
int led2 = 5;

int buzzer = 9;

void setup() {

pinMode(led1, OUTPUT);
pinMode(led2, OUTPUT);

pinMode(buzzer, OUTPUT);
}

void loop() {

// Sirena subiendo
for(int frecuencia = 500; frecuencia <= 1500; frecuencia += 10) {

tone(buzzer, frecuencia);

digitalWrite(led1, HIGH);
digitalWrite(led2, LOW);

delay(15);
}

// Sirena bajando
for(int frecuencia = 1500; frecuencia >= 500; frecuencia -= 10) {

tone(buzzer, frecuencia);

digitalWrite(led1, LOW);
digitalWrite(led2, HIGH);

delay(15);
}
}
