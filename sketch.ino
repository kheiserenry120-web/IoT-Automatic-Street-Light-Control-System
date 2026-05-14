/*
 * IoT-based Automatic Street Light Control System
 * 
 * This system uses an ESP32 and an LDR (Light Dependent Resistor) 
 * to automatically turn a street light (LED) ON when it's dark 
 * and OFF when it's bright.
 * 
 * Hardware Connections:
 * - LDR: VCC to 3.3V, Output to GPIO 34, 10k Resistor to GND.
 * - LED: Anode to GPIO 25, Cathode to GND through a 220 ohm resistor.
 */

// Define the pins
const int LDR_PIN = 34;   // LDR connected to GPIO 34 (Analog input)
const int LED_PIN = 25;   // LED connected to GPIO 25 (Digital output)

// Threshold value for light intensity
// On ESP32, analog values range from 0 to 4095
// Adjust this value based on ambient light conditions
const int THRESHOLD = 2000; 

void setup() {
  // Initialize Serial Monitor for debugging
  Serial.begin(115200);
  
  // Set LED pin as an output
  pinMode(LED_PIN, OUTPUT);
  
  // Set LDR pin as an input
  pinMode(LDR_PIN, INPUT);

  Serial.println("IoT Street Light System Initialized...");
}

void loop() {
  // Read the analog value from the LDR
  int ldrValue = analogRead(LDR_PIN);
  
  // Print the value to the Serial Monitor
  Serial.print("LDR Value: ");
  Serial.println(ldrValue);
  
  // Logic to control the LED
  // If ldrValue is high, it means it's dark (based on pull-down config)
  // If ldrValue is low, it means it's bright
  if (ldrValue > THRESHOLD) {
    digitalWrite(LED_PIN, HIGH); // Turn LED ON
    Serial.println("Status: DARK -> LED ON");
  } else {
    digitalWrite(LED_PIN, LOW);  // Turn LED OFF
    Serial.println("Status: BRIGHT -> LED OFF");
  }
  
  // Add a small delay for stability
  delay(500);
}
