// Assign variable to pin number for LED
const int ledPin = 10; 
// Assign variable to pin number for Potentiometer
const int potPin = 4; 
int potValue = 0; 
int ledValue = 0; 

void setup() {
	// Configure the LED pin's behavior to OUTPUT
  pinMode(ledPin, OUTPUT); 
	// Configure the Potentiometer's pin behavior to INPUT
  pinMode(potPin, INPUT); 
	// Configure the Serial baud rate to 115200
  Serial.begin(115200); 
}
						
void loop() {
	// Read potentiometer pin value
  potValue = analogRead(potPin); 
  ledValue = (potValue * 255) / 4095; 
	// Set LED pin to the potentiometer pin value		
  analogWrite(ledPin, ledValue); 
}
