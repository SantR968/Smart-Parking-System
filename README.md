# Smart Parking System

An Arduino tabletop parking barrier with two simulated vehicle detectors and a timed closing sequence. This AI-assisted reconstruction includes an independent browser demo in Spanish. Physical hardware testing is pending.

## Try it offline

Download the repository, extract it and open [demo.html](demo.html) in a browser. Toggle **Entrada** to simulate an arriving car. Activate **Paso** before clearing Entrada. The arm stays raised until both inputs have been clear for three seconds. Trigger either input during the countdown to cancel closing.

## Build the tabletop model

With power disconnected, wire two momentary pushbuttons from D2 (approach) and D3 (crossing) to GND on an Arduino Uno. Internal pull-ups make both inputs active low. Connect the SG90 signal to D9. Use a separate regulated 5 V supply sized for the servo, with common ground to the Uno. Power the Uno via USB and keep positive rails separate.

Install Servo in Arduino IDE and open ParkingGate/ParkingGate.ino. Check the 10° and 90° positions before attaching a lightweight paper arm. This educational model has no actual vehicle sensing or position feedback. Use only as a tabletop demonstration.

## Test the controller

From the repository root with a C++ compiler:

```sh
g++ -std=c++11 tests/gate.cpp -o gate_test
./gate_test
```

Ten assertions exercise startup, overlapping inputs, reactivation, timeout boundaries and clock rollover. The test runs the same Gate.h logic as the sketch. The HTML demo mirrors the behavior in JavaScript and does not connect to USB.
