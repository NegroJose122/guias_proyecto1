int r1 = 11;
int g1 = 10;
int b1 = 9;

int r2 = 6;
int g2 = 5;
int b2 = 3;

int pot = A0;

int velocidad;

void setup() {

pinMode(r1, OUTPUT);
pinMode(g1, OUTPUT);
pinMode(b1, OUTPUT);

pinMode(r2, OUTPUT);
pinMode(g2, OUTPUT);
pinMode(b2, OUTPUT);
}

void loop() {

// Leer potenciómetro
int valorPot = analogRead(pot);

// Convertir a velocidad
velocidad = map(valorPot, 0, 1023, 100, 1000);

// ===== PRENDER =====

// RGB 1 = MAGENTA
digitalWrite(r1, HIGH);
digitalWrite(g1, LOW);
digitalWrite(b1, HIGH);

// RGB 2 = AMARILLO
digitalWrite(r2, HIGH);
digitalWrite(g2, HIGH);
digitalWrite(b2, LOW);

delay(velocidad);

// ===== APAGAR =====

digitalWrite(r1, LOW);
digitalWrite(g1, LOW);
digitalWrite(b1, LOW);

digitalWrite(r2, LOW);
digitalWrite(g2, LOW);
digitalWrite(b2, LOW);

delay(velocidad);
}