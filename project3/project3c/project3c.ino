const int redLed = 20; 
const int greenLed = 10; 
const int blueLed = 8; 
const int redPotPin = 0; 
const int greenPotPin = 1; 
const int bluePotPin = 4; 
int redLedValue = 0; 
int greenLedValue = 0; 
int blueLedValue = 0; 

void setup() {
  // put your setup code here, to run once:
  pinMode(redLed, OUTPUT); 
  pinMode(greenLed, OUTPUT); 
  pinMode(blueLed, OUTPUT); 
  pinMode(redPotPin, INPUT); 
  pinMode(greenPotPin, INPUT);
  pinMode(bluePotPin, INPUT);
  Serial.begin(115200); 
}

void loop() {
  // put your main code here, to run repeatedly:
  redLedValue = (analogRead(redPotPin) * 255) / 4095; 
  greenLedValue = (analogRead(greenPotPin) * 255) / 4095; 
  blueLedValue = (analogRead(bluePotPin) * 255) / 4095; 
	// Set LED pin to the potentiometer pin value		
  analogWrite(redLed, redLedValue); 
  analogWrite(greenLed, greenLedValue); 
  analogWrite(blueLed, blueLedValue); 
}
