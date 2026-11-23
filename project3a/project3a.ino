// Assign variable to pin number for LED
const int ledPin = 4; 

void setup() {
	// Configure LED pin's behavior to OUTPUT 
  pinMode(ledPin, OUTPUT); 
	// Configure the Serial baud rate to 115200
  Serial.begin(115200); 
}
						
void loop() {
	// Set LED pin to HIGH
  digitalWrite(ledPin, HIGH); 
	// Delay
  delay(1000); 
	// Set LED pin to LOW
  digitalWrite(ledPin, LOW); 
	// Delay
  delay(1000); 
}
