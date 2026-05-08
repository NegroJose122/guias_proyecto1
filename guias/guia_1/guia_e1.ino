int redPin1 = 2;
int greenPin1 = 3;
int bluePin1 = 4;
int redPin2 = 5;
int greenPin2 = 6;
int bluePin2 = 7;
int delayTime = 1000;

void setup() {
pinMode(redPin1, OUTPUT);
pinMode(greenPin1, OUTPUT);
pinMode(bluePin1, OUTPUT);

pinMode(redPin2, OUTPUT);
pinMode(greenPin2, OUTPUT);
pinMode(bluePin2, OUTPUT);
}

void loop() {
setColor2(0, 0, 0); 
setColor1(1, 0, 0); 
delay(delayTime);
setColor1(0, 1, 1);
delay(delayTime);
setColor1(0, 1, 0); 
delay(delayTime);
setColor1(1, 0, 1);
delay(delayTime);
setColor1(0, 0, 1); 
delay(delayTime);
setColor1(1, 1, 1); 
delay(delayTime);
setColor1(1, 1, 0); 
delay(delayTime);


setColor1(0, 0, 0); 

setColor2(1, 0, 0); 
delay(delayTime);
setColor2(0, 1, 1);
delay(delayTime);
setColor2(0, 1, 0);
delay(delayTime);
setColor2(1, 0, 1);
delay(delayTime);
setColor2(0, 0, 1);
delay(delayTime);
setColor2(1, 1, 1); 
delay(delayTime);
setColor2(1, 1, 0); 
delay(delayTime);
}


void setColor1(int redValue, int greenValue, int blueValue) {
digitalWrite(redPin1, redValue);
digitalWrite(greenPin1, greenValue);
digitalWrite(bluePin1, blueValue);
}

void setColor2(int redValue, int greenValue, int blueValue) {
digitalWrite(redPin2, redValue);
digitalWrite(greenPin2, greenValue);
digitalWrite(bluePin2, blueValue);
}