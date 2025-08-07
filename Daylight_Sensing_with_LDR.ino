#define LDR_PIN 2  // GPIO2 on the ESP-01S
#define THRESHOLD 1  // A digital threshold (either HIGH or LOW)

void setup() {
  pinMode(LDR_PIN, INPUT);
  Serial.begin(115200);
}

void loop() {
  int lightStatus = digitalRead(LDR_PIN);  // Read the LDR value (HIGH/LOW)
  
  if (lightStatus == HIGH) {
    Serial.println("Daylight detected (above threshold)!");
  } else {
    Serial.println("It's dark (below threshold)!");
  }

  delay(1000);  // Wait for 1 second before checking again
}
