# pico-ctrl-center

## Description

An application based around a Raspberry Pi Pico (The first one.). Mostly as a hobby project, the exact functionality will be updated over time.

***This project is currently WIP***

just testing

## Motivation

This project serves as a practise for myself to have something general to work on during downtimes and as way to test my skill and stay up to date with development..

## Hardware requirements

The firmware part of this application is expected to run on a first-gen RP Pico (RP2040).
As a debugger a second RP Pico was used using picoprobe, but the dedicated debug device should work as well.

## Roadmap

- [X] Create development environment (24-07)
- [X] Hello World on pico (24-07)
- [X] Create initial Git repository (24-07)
- [X] Create simple echo input via UART. (25-07)
- [X] Set up simple serial protocol (as defined in [protocol.md](firmware/docs/protocol.md)) (27-07)
- [X] Add a beeper to control through the minicom TUI. (29-07)
- [X] Timed beeps through beeper. (30-07)
- [ ] Use a PWM beeper.
- [ ] Introduce centralized error handling
- [ ] Testing
- [ ] Add proper documentation
- [ ] LCD 1602 Screen with joystick for control
- [ ] RFID Reader
- [ ] Add a proper TUI
- [ ] Add a Database (Postrges)
- [ ] Web dashboard

## About this repository

This repository uses a main branch for releases, a dev branch for merging features and seperate feature branches for each
module of the application. The modules are in seperate subfolders, with

- **docs**:  documentation, obviously. For specific documentation for a module, there are seperate docs folders inside the modules.
- **firmware**: Containing the Pico firmware.
- **backend**: Contains the backend for the PC-part of the application. *planned*
- **frontend**: Contains the frontend for the PC-part of the application. *planned*
