#pragma once

// pinOpen, pinClose, pinServo, usClosed, usOpen, stepUs (smaller = slower)
// Gates 1 and 3: SG90, gate 2: SG92R
#define GATE_LIST \
  {2, 3,  9, 650, 1900, 10}, \
  {4, 5, 10, 700, 1925, 9}, \
  {6, 7, 11, 675, 1925, 10}

const unsigned long INTERVAL_MS = 20;  // time between steps
