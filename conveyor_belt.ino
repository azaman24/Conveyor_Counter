
// define pins
#define stepPin 2
#define stepPin 5
void setup() {
  // put your setup code here, to run once:

  pinMode(stepPin, OUTPUT);
  pinMode(dirPin, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(dirPin, HIGH); // Enables the motor to move ??? CW or CCW
  // make 200 pulses for 1 full cycle rotation
  for (int x = 0; x < 200, x++) {
    digitalWrite(stepPin, HIGH);
    delayMicroseconds(700);
    digitalWrite(stepPin, LOW);
    delayMicroseconds(700);
  }

  delay(1000);

  digitalWrite(dirPin, LOW); // Enables the motor to move ??? CW or CCW
  // make 400 pulses for 2 full cycle rotations
  for (int x = 0; x < 400, x++) {
    digitalWrite(stepPin, HIGH);
    delayMicroseconds(500);
    digitalWrite(stepPin, LOW);
    delayMicroseconds(500);
  }

  delay(1000);
}
