/*
Dream2Develop welcomes you to Arduino Workshop
Blink the built-in LED on pin 13
*/  
int LED_pin = 13; // Define a variable to store the pin number for the LED  

void setup() {  
  pinMode(LED_pin, OUTPUT); // Set the LED pin (13) as an output to control the LED  
}  

void loop() {  
  digitalWrite(LED_pin, HIGH); // Turn the LED on by setting pin 13 to HIGH  
  delay(1000); // Wait for 1 second (1000 milliseconds)  

  digitalWrite(LED_pin, LOW); // Turn the LED off by setting pin 13 to LOW  
  delay(5000); // Wait for 5 second before repeating the loop  
}  

