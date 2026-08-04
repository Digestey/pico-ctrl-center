# Hardware

The RP Pico comes with the RP2040 microcontroller, released in 2021 by the Raspberry Pi Foundation.

- **[RP 2040 Documentation](https://pip-assets.raspberrypi.com/categories/814-rp2040/documents/RP-008371-DS-1-rp2040-datasheet.pdf)**
- **[Pico Datasheet](https://pip-assets.raspberrypi.com/categories/610-raspberry-pi-pico/documents/RP-008307-DS-2-pico-datasheet.pdf)**
- **[Pico C/C++ SDK Documentation](https://pip-assets.raspberrypi.com/categories/609-microcontroller-boards/documents/RP-009085-KB-2-raspberry-pi-pico-c-sdk.pdf)**
- **[Getting Started Guide](https://pip-assets.raspberrypi.com/categories/610-raspberry-pi-pico/documents/RP-008276-DS-2-getting-started-with-pico.pdf)**
- **[Git Examples](https://github.com/raspberrypi/pico-examples)**

## Hardware notes

The internal LED of the RP Pico is connected to GPIO pin 25 of the microcontroller. For further information on this hardware, refer to the Pico documentation listed above.

Currently, the active beeper is expected to be on GPIO pin 15 (bottom left if the usb connector is at the top). The Beeper seems to be a generic part and does not have any visible model number. Therefore any active beeper will work. Passive beepers using PWM control are not yet supported (see roadmap in root [README](/README.md)).