#define LDR_PIN A0
#define LIGHT_PIN 9

void setup() {
  Serial.begin(9600);
  pinMode(LIGHT_PIN, OUTPUT);
}

void loop() {
  int ldrValue = analogRead(LDR_PIN);
  Serial.println(ldrValue);

  // Low value = dark, High value = bright
  if (ldrValue < 400) {
    digitalWrite(LIGHT_PIN, HIGH);   // Turn ON light
  } else {
    digitalWrite(LIGHT_PIN, LOW);    // Turn OFF light
  }

  delay(500);
}
