// ===============================
// Day 2 - Button Controlled LED
// ===============================

// Define pin connections
const int buttonPin = 2;        // Button connected to digital pin 2
const int ledPin = LED_BUILTIN;  // Built-in LED

int buttonState = 0;             // Variable to store button state

void setup() {

  // Initialize Serial Monitor for debugging
  Serial.begin(9600);
  Serial.println("Day 2 - Button LED Control Started");

  // Set button pin as input with internal pull-up resistor
  pinMode(buttonPin, INPUT_PULLUP);

  // Set LED pin as output
  pinMode(ledPin, OUTPUT);
}

void loop() {

  // Read the state of the button
  buttonState = digitalRead(buttonPin);

  // If button is pressed (LOW due to pull-up logic)
  if (buttonState == LOW) {

    digitalWrite(ledPin, HIGH); // Turn LED ON
    Serial.println("Button Pressed → LED ON");
  }
  else {

    digitalWrite(ledPin, LOW);  // Turn LED OFF
    Serial.println("Button Released → LED OFF");
  }

  // Small delay to stabilize readings
  delay(200);
}
