const int laserPin = 5;
const int photoResistorPin = 34;
int value;
int blockedCounter = 0;
int partCount = 0;

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(laserPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(laserPin, HIGH);
  value = analogRead(photoResistorPin);
  Serial.println("Analog Value: ");     // see the value of the photoresistor
  Serial.println(value);

  if (value > 1400) {                   // 1400 is the value when a part is between the laser & photo resistor
    Serial.println("Blocked");
    blockedCounter++;
    Serial.println(partCount);
  } else if (value < 1400) {            // No object is in between the laser & photo resistor
    Serial.println("Clear");
    if (blockedCounter > 0) {
      blockedCounter = 0;
      partCount++;
    } else {
      blockedCounter = 0;
    }
    Serial.println("Part Count: ");
    Serial.print(partCount);            // Register the count after the object has left the belt
  }
  delay(75);                            // Small delay to contantly check if an object is in between the laser & photo resistor

}