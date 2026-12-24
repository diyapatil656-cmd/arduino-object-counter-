// Arduino Object Counter
// Serial-based sensor simulation

int objectCount = 0;
bool objectPresent = false;

void setup() {
  Serial.begin(9600);
  Serial.println("Object Counter Started");
  Serial.println("1 = Object detected");
  Serial.println("0 = Object removed");
}

void loop() {
  if (Serial.available() > 0) {
    char command = Serial.read();

    if (command == '1' && !objectPresent) {
      objectPresent = true;
      objectCount++;

      Serial.print("Object Count: ");
      Serial.println(objectCount);
    }

    if (command == '0') {
      objectPresent = false;
      Serial.println("Ready for next object");
    }
  }
}