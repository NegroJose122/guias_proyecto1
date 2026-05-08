int autoVerde = 2;
int autoAmarillo = 3;
int autoRojo = 4;

int peatonVerde = 5;
int peatonRojo = 6;

void setup()
{
pinMode(autoVerde, OUTPUT);
pinMode(autoAmarillo, OUTPUT);
pinMode(autoRojo, OUTPUT);
pinMode(peatonVerde, OUTPUT);
pinMode(peatonRojo, OUTPUT);
}

void loop()
{
// Autos en verde
digitalWrite(autoVerde, HIGH);
digitalWrite(autoAmarillo, LOW);
digitalWrite(autoRojo, LOW);
digitalWrite(peatonVerde, LOW);
digitalWrite(peatonRojo, HIGH);
delay(5000);
// Autos en amarillo
digitalWrite(autoVerde, LOW);
digitalWrite(autoAmarillo, HIGH);
delay(2000);

// Autos en rojo
digitalWrite(autoAmarillo, LOW);
digitalWrite(autoRojo, HIGH);
digitalWrite(peatonRojo, LOW);
digitalWrite(peatonVerde, HIGH);
delay(5000);
// Vuelve a empezar
digitalWrite(autoRojo, LOW);
digitalWrite(peatonVerde, LOW);
}