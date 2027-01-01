# Fire station gate control

Opens and closes three fire station gates slowly, using micro servos and a push-button control panel.

## Parts

- Arduino Leonardo (Uno or Nano should also work)
- 3x SG90 or SG92R micro servo
- Control panel with 6 push buttons
- 5 V / 3 A power supply for the servos
- 470-1000 uF capacitor across the servo supply

## Wiring

![Wiring diagram](images/wiring.svg)

| Gate | Open button | Close button | Servo signal |
|---|---|---|---|
| 1 | 2 | 3 | 9 |
| 2 | 4 | 5 | 10 |
| 3 | 6 | 7 | 11 |

- Connect the common contact of the control panel to Arduino GND.
- Power the servos from the external 5 V supply.
- Connect the supply GND to Arduino GND.
- Power the Arduino via USB. Do not connect the supply's +5 V to it.

**Warning:** Never connect the control panel to a model railway transformer while it is wired to the Arduino.

## Setup

1. Open `fire_station_gate_control.ino` in the Arduino IDE, select your board and upload.
2. Test the servos without the gates attached.
3. Adjust `usClosed` and `usOpen` in `config.h` in small steps.
4. Change `stepUs` to set the speed.

## Usage

Press a button briefly to open or close a gate. Pressing the opposite button reverses it immediately.

On power-up, the servos jump to the closed position. Close the gates before switching off.

## Use your own values

1. Upload [servo_calibration](servo_calibration/) and find the end positions of each gate.
2. Copy `config.h` to `config_local.h` and enter your values there. It overrides `config.h` and is ignored by git.
3. Upload `fire_station_gate_control.ino`.

## Building

Built into the Faller 144040 fire station garage (H0, 1:87, three bays).

![Servos and levers inside the building](images/interior.jpg)

Each door is moved by a lever on its own servo. The servo mounts, levers and door arms are 3D printed. The print files are not included yet.
