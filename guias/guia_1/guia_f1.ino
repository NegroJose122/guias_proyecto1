const int botonPin = 8;
const int buzzerPin = 4; 
const int led1 = 2; 
const int led2 = 3; 

void setup() {
pinMode(botonPin, INPUT);
pinMode(buzzerPin, OUTPUT);
pinMode(led1, OUTPUT);
pinMode(led2, OUTPUT);
}

void loop() {
int estadoBoton = digitalRead(botonPin);

if (estadoBoton == HIGH) {
digitalWrite(led1, HIGH);
digitalWrite(led2, LOW);
tone(buzzerPin, 1200); 
delay(150);

digitalWrite(led1, LOW);
digitalWrite(led2, HIGH);
tone(buzzerPin, 700); 
delay(150);

} else {
noTone(buzzerPin);
digitalWrite(led1, LOW);
digitalWrite(led2, LOW);
}
}