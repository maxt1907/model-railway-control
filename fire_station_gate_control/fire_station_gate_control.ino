#include <Servo.h>

#if __has_include("config_local.h")
#include "config_local.h"  // own values, not in git
#else
#include "config.h"  // defaults
#endif

struct Gate {
  byte pinOpen, pinClose, pinServo;
  int usClosed, usOpen;  // end positions in microseconds
  int stepUs;            // speed, smaller = slower
  int pos, target;
  Servo servo;
};

Gate gates[] = { GATE_LIST };

unsigned long lastUpdate = 0;

void setup() {
  for (Gate &g : gates) {
    pinMode(g.pinOpen, INPUT_PULLUP);
    pinMode(g.pinClose, INPUT_PULLUP);
    g.pos = g.target = g.usClosed;
    g.servo.writeMicroseconds(g.pos);
    g.servo.attach(g.pinServo);
  }
}

void loop() {
  for (Gate &g : gates) {
    bool openPressed = digitalRead(g.pinOpen) == LOW;
    bool closePressed = digitalRead(g.pinClose) == LOW;
    if (openPressed && !closePressed) g.target = g.usOpen;
    if (closePressed && !openPressed) g.target = g.usClosed;
  }

  if (millis() - lastUpdate >= INTERVAL_MS) {
    lastUpdate = millis();
    for (Gate &g : gates) {
      if (g.pos < g.target) g.pos = min(g.pos + g.stepUs, g.target);
      else if (g.pos > g.target) g.pos = max(g.pos - g.stepUs, g.target);
      g.servo.writeMicroseconds(g.pos);
    }
  }
}
