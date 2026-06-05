const int buttonPin = 2;
const int ledPin = LED_BUILTIN;

int buttonState = 0;

void setup() {
  Serial.begin(9600);

  pinMode(buttonPin, INPUT_PULLUP);
  pinMode(ledPin, OUTPUT);

  Serial.println("Day 2 - Button LED Control Started");
}

void loop() {

  buttonState = digitalRead(buttonPin);

  if (buttonState == LOW) {
    // Button pressed (because of INPUT_PULLUP logic)
    digitalWrite(ledPin, HIGH);
    Serial.println("Button Pressed - LED ON");
  } else {
    digitalWrite(ledPin, LOW);
    Serial.println("Button Released - LED OFF");
  }

  delay(200);
}
