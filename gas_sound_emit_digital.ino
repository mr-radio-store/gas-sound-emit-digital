/*
Components Needed:
    Gas Sensor: A MQ sensor (like MQ-2, MQ-7, MQ-135).
    Buzzer (either passive or active).
    Arduino: Arduino Uno, Nano, or any other compatible board.
    Jumper wires and breadboard.

Wiring the Components:
    Gas Sensor (e.g., MQ-2):
        VCC → Connect to 5V on Arduino.
        GND → Connect to GND on Arduino.
        Analog Output (A0) → Connect to Analog Pin A0 on Arduino.
        Digital Output (D0) → Connect to a Digital Pin (e.g., Pin 8) 
        on Arduino (optional, if using digital output).
    Buzzer:
        VCC → Connect to 5V (or 3.3V if you have a 3.3V buzzer).
        GND → Connect to GND on Arduino.
        Signal Pin → Connect to Digital Pin (e.g., Pin 9) on Arduino.
        Result Digital 
        Explanation:

    Digital Output (Gas Sensor): The gas sensor's digital output 
    will be read through digital pin 8. If the sensor detects gas, 
    it will output HIGH, otherwise, it outputs LOW.
    Buzzer: The buzzer is connected to digital pin 9. If gas is 
    detected, the buzzer will sound by setting the pin HIGH, and 
    it will turn off when LOW.
    Serial Monitor: The Serial Monitor will display the messages "Gas detected!" or "No gas detected." for debugging purposes.
*/


// Define pins for sensor and buzzer for digital
const int gasSensorPin = 8;  // Digital output from gas sensor
const int buzzerPin = 9;     // Pin connected to buzzer

void setup() {
  pinMode(gasSensorPin, INPUT);  // Set the gas sensor pin as input
  pinMode(buzzerPin, OUTPUT);    // Set the buzzer pin as output
  Serial.begin(9600);            // Initialize Serial Monitor for debugging
}

void loop() {
  int sensorState = digitalRead(gasSensorPin);  // Read the gas sensor output
  
  // If the sensor detects gas (HIGH signal)
  if (sensorState == HIGH) {
    Serial.println("Gas detected!");  // Print to Serial Monitor
    digitalWrite(buzzerPin, HIGH);    // Turn on the buzzer
  } else {
    Serial.println("No gas detected.");
    digitalWrite(buzzerPin, LOW);     // Turn off the buzzer
  }
  
  delay(500);  // Delay to make it readable in the serial monitor
}
