const int ledPins[] = {2, 4, 5, 18, 19}; // Define LED pins
const int numLeds = sizeof(ledPins) / sizeof(ledPins[0]); // Calculate number of LEDs

void setup() {
  // Set all LED pins as OUTPUT and turn them OFF initially
  for (int i = 0; i < numLeds; i++) {
    pinMode(ledPins[i], OUTPUT);   // Correct function to set 
    
    
    
    pin mode
    digitalWrite(ledPins[i], LOW); // Turn LED off
  }
}

void loop() {
  // First loop: turn on LEDs in reverse (excluding first and last LEDs)
  for (int i = numLeds - 2; i > 0; i--) {
    digitalWrite(ledPins[i], HIGH); // Turn LED on
    delay(1000);                    // Wait 1 second
    digitalWrite(ledPins[i], LOW);  // Turn LED off
  }

  // Second loop: turn on all LEDs from first to last
  for (int i = 0; i < numLeds; i++) {
    digitalWrite(ledPins[i], HIGH); // Turn LED on
    delay(1000);                    // Wait 1 second
    digitalWrite(ledPins[i], LOW);  // Turn LED off
  }
}
