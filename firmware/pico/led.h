#include "pico/stdlib.h"
#include <stdio.h>

enum led_state {
    OFF = 0,
    ON = 1,
    ERROR = -1
};


void toggle_led(uint pin);
int led_init();
void led_set_state(uint pin, led_state state);
led_state string_to_led_state(char str[]);
