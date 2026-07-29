# Protocol for communication with the Pico firmware

## Description

## Specification

The following section defines the protocol used to communicate and/or send instructions to the pico firmware.

### PING

Usage:

```
PING
```

---> PONG

### PRINT

Usage:

```
PRINT <Message>
```

Prints Message to UART console

### LED

Usage

```
LED <ON/OFF>
```

Turns the onboard LED on or off

***Note: This feature will be expanded to support several LEDs***

### BEEP

Usage
```
BEEP <ON/OFF>
BEEP <[Beep length in seconds]>
```

Plays a tone on a beeper.
