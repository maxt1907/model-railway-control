#pragma once

// pinOpen, pinClose, pinServo, usClosed, usOpen, stepUs (smaller = slower)
// Swap usClosed and usOpen if a gate moves the wrong way.
#define GATE_LIST \
  {2, 3,  9, 1200, 1800, 5}, \
  {4, 5, 10, 1200, 1800, 5}, \
  {6, 7, 11, 1200, 1800, 5}

const unsigned long INTERVAL_MS = 20;  // time between steps
