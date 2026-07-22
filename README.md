# Faraday Cup Controller

Arduino firmware + LabVIEW VI for controlling a Faraday cup actuator on an accelerator beamline via VISA serial.

## Overview

This project drives a pneumatic linear actuator (Huntington L-2171-2) that inserts/retracts a Faraday cup on a particle accelerator beamline. An Arduino handles the low-level actuation and limit-switch sensing; a LabVIEW VI on the host PC provides the operator interface and issues commands over serial (VISA).

## Hardware

- **Actuator:** Huntington L-2171-2 pneumatic linear actuator
- **Solenoid:** Festo MSZE-3-24DC
- **Relay driver:** Panasonic TQ2-L2-5V bistable relay, driven by NPN transistors with 1 kΩ base resistors and 1N4007 flyback diodes
- **Limit switches:** B175C mini microswitches (lever actuator, SPDT)
- **Mounts:** Custom 3D-printed limit switch mounts (split clamp design with cable clamp and bottom switch trigger clamp)
- **Arduino:** Arduino Uno with USB-B connector to keep the connection reliable both electrically and mechanically
- **Circuit:** Soldered on prototype PCB with wire connections
- **Case:** 3D printed to ensure best possible fit

## Firmware

- Arduino is programmed to continuously wait for commands on the serial line
- Can either write to a digital pin, pulse it, or read it and send its status back to the host
- LabVIEW provides a simple user interface to control the actuator and check its position

## Setup

- Flash Arduino sketch to Arduino Uno
- Open the VI in `/labview` and select the correct VISA serial port
- Connect actuator via solenoid (not polarity sensitive) and limit switches per `/hardware` wiring notes and uploaded photos of wiring
