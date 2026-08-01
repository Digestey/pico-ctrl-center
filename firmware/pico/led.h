#include "pico/stdlib.h"
#include <stdio.h>

#define BUZZER_PIN 15

enum led_state {
    OFF = 0,
    ON = 1,
    ERROR = -1
};


void toggle_led(uint pin);
int led_init();
void led_set_state(uint pin, led_state state);
void set_beeper_state(led_state state);
void timed_beep(int time);
led_state string_to_led_state(char str[]);
