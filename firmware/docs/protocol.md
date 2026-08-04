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

### HELP

Usage:

```
HELP
```

Displays help information.

### VERSION

Usage:

```
VERSION
```

Displays version information.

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
BEEP TIME <[Beep length in seconds]>
```

Plays a tone on a beeper. Use the TIME argument to specify a length in seconds.
