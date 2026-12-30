const int laserPin = 5;             // Laser emiter pin
const int photoResistorPin = 34;    // Photo Resistor pin
int value;
int count = 0;                      // initialize count at 0
void setup() {
  // Setup code that is initialized at the start of the program.
  Serial.begin(9600);
  pinMode(laserPin, OUTPUT);

}

void loop() {
  // Main code of the Conveyor Counter
  digitalWrite(laserPin, HIGH);
  value = analogRead(photoResistorPin);
  Serial.println("Analaog Value: ");
  Serial.println(value);
  if (value > 1400) {
    Serial.println("Blocked");
    count++;
    Serial.println(count);
  } else if (value < 1400) {
    Serial.println("Clear");
  }
  delay(1000);

}