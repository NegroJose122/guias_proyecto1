int led = 3;
int pot = A2;

int tiempo;

void setup() {

pinMode(led, OUTPUT);
}

void loop() {

// Leer potenciómetro
int valorPot = analogRead(pot);

// Convertir rango 0-1023 a 200-10000 ms
tiempo = map(valorPot, 0, 1023, 200, 10000);

// Prender LED
digitalWrite(led, HIGH);
delay(tiempo);

// Apagar LED
digitalWrite(led, LOW);
delay(tiempo);
}
