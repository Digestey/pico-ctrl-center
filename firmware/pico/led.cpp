#include "pico/stdlib.h"
#include "led.h"
#include <string.h>

bool is_init = false;

void toggle_led(uint pin){
    gpio_put(pin, !gpio_get(pin));
}

void led_set_state(uint pin, led_state state) {
    printf("Set led state to: %d\n\r", state);
    if(state == ERROR) {
        return;
    }
    gpio_put(pin, state == ON ? true : false);
    printf("Done\n\r");
}

void set_beeper_state(led_state state) {
    printf("set buzzer state to%d\n\r", state);
    if(state == ERROR) {
        return;
    }
    gpio_put(BUZZER_PIN, state == ON ? true : false);
    printf("Done\n\r");
}

void timed_beep(int time) {
    printf("Playing a noise for %d seconds.\n\r", time);
    gpio_put(BUZZER_PIN, true);
    sleep_ms(time * 1000);
    gpio_put(BUZZER_PIN, false);
}

int led_init() {
    gpio_init(PICO_DEFAULT_LED_PIN);
    gpio_init(BUZZER_PIN);
    gpio_set_dir(PICO_DEFAULT_LED_PIN, GPIO_OUT);
    gpio_set_dir(BUZZER_PIN, GPIO_OUT);
    // gpio_put(BUZZER_PIN, ON);
    // gpio_put(PICO_DEFAULT_LED_PIN, ON);
    return PICO_OK;
}

led_state string_to_led_state(char str[]) {
    led_state state = ERROR;
    if (strcmp("on", str) == 0) {
        state = ON;
    }
    if (strcmp("off", str) == 0) {
        state = OFF;
    }
    printf("String to translator: %s\n\rResulting state: %d\n\r", str, state);
    return state;
}