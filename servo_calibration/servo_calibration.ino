// Finds the end positions of the gate servos.
// Serial Monitor: 9600 baud, line ending "Newline".
// Send "<gate> <microseconds>", e.g. "2 1500".
// Start at 1500 without the gate attached, move in steps of 50, then 10.

#include <Servo.h>

const int SERVO_PINS[] = {9, 10, 11};  // gate 1, 2, 3
const int GATE_COUNT = sizeof(SERVO_PINS) / sizeof(SERVO_PINS[0]);

Servo servos[GATE_COUNT];

void setup() {
  Serial.begin(9600);
}

void loop() {
  if (!Serial.available()) return;

  String line = Serial.readStringUntil('\n');
  int gate, us;
  if (sscanf(line.c_str(), "%d %d", &gate, &us) != 2 ||
      gate < 1 || gate > GATE_COUNT || us < 600 || us > 2400) {
    Serial.println("Use: <gate> <600-2400>, e.g. 2 1500");
    return;
  }

  Servo &servo = servos[gate - 1];
  servo.writeMicroseconds(us);
  if (!servo.attached()) servo.attach(SERVO_PINS[gate - 1]);

  Serial.print("Gate ");
  Serial.print(gate);
  Serial.print(": ");
  Serial.println(us);
}
