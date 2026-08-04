# Architecture

This document describes the architecture of the Pico Control Center application.

## Hardware architecture

This graph shows the hardware setup of the development environment. Communication between the PC and the Pico \
goes through the UART interface via the picoprobe.

The picoprobe is offered by RP instead of the regular RP debugger hardware to use a second Pico as a debugging \
interface.

![hardware architecture](img/HW-arch.png)

# Software architecture