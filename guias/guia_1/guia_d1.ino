// Definición de pines
int ledPin1 = 2;
int ledPin2 = 3; 
int buzzerPin = 4;

void setup() {

pinMode(ledPin1, OUTPUT);
pinMode(ledPin2, OUTPUT);
pinMode(buzzerPin, OUTPUT);
}

void loop() {

digitalWrite(ledPin1, HIGH); // Prende LED 1
digitalWrite(ledPin2, LOW); // Apaga LED 2
tone(buzzerPin, 1000, 300); // Tono de 1000 Hz durante 300 ms

delay(500); 

digitalWrite(ledPin1, LOW);
digitalWrite(ledPin2, HIGH); 
tone(buzzerPin, 1000, 300); 

delay(500); 
}
