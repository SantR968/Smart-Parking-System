#include <Servo.h>
#include "Gate.h"

const int APPROACH = 2, CROSSING = 3, SIGNAL_PIN = 9;
const int DOWN = 10, UP = 90;
Gate gate;
Servo arm;

void setup() {
  pinMode(APPROACH, INPUT_PULLUP);
  pinMode(CROSSING, INPUT_PULLUP);
  arm.attach(SIGNAL_PIN);
  arm.write(DOWN);
}

void loop() {
  bool before = gate.raised;
  bool after = gate.update(millis(), digitalRead(APPROACH) == LOW,
                          digitalRead(CROSSING) == LOW);
  if (after != before) arm.write(after ? UP : DOWN);
}
