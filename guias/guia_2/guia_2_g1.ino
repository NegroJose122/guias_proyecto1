int buzzer = 9;
int pot = A2;

int tonoSonido;

void setup() {

pinMode(buzzer, OUTPUT);
}

void loop() {

// Leer potenciómetro
int valorPot = analogRead(pot);

// Convertir a frecuencia
// Nunca llega a 0
tonoSonido = map(valorPot, 0, 1023, 100, 2000);

// Generar sonido
tone(buzzer, tonoSonido);

delay(10);
}