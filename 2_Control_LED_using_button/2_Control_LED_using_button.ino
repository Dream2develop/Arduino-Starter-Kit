// Define the pin numbers for the LED and push button
const int ledPin = 8;    // LED connected to digital pin 8
const int buttonPin = 7; // Push button connected to digital pin 7

// Variable to store the button state
int buttonState = 0;     

void setup() {
  // Initialize the LED pin as an output
  pinMode(ledPin, OUTPUT); 
  
  // Initialize the button pin as an input
  pinMode(buttonPin, INPUT); 
    
}

void loop() {
  // Read the state of the push button
  buttonState = digitalRead(buttonPin); 
  
  // Check if the button is pressed
  if (buttonState == HIGH) { 
    // If the button is pressed, turn the LED on
    digitalWrite(ledPin, HIGH); 
  } else {
    // If the button is not pressed, turn the LED off
    digitalWrite(ledPin, LOW); 
  }
  
   // Small delay to debounce the button
  delay(50); 
}
