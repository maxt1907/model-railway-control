#pragma once

// pinOpen, pinClose, pinServo, usClosed, usOpen
// Swap usClosed and usOpen if a gate moves the wrong way.
#define GATE_LIST \
  {2, 3,  9, 1200, 1800}, \
  {4, 5, 10, 1200, 1800}, \
  {6, 7, 11, 1200, 1800}

const int STEP_US = 3;                 // smaller = slower
const unsigned long INTERVAL_MS = 20;  // time between steps
