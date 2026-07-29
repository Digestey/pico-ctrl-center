#include "pico/stdlib.h"
#include "led.h"
#include <string.h>


bool is_init = false;

void toggle_led(uint pin){
    gpio_put(pin, !gpio_get(pin));
}

void led_set_state(uint pin, led_state state) {
    printf("%d\n\r", state);
    if(state == ERROR) {
        return;
    }
    gpio_put(pin, state);
}

int led_init() {
    gpio_init(PICO_DEFAULT_LED_PIN);
    gpio_set_dir(PICO_DEFAULT_LED_PIN, GPIO_OUT);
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
    // printf("String to translator: %s\n\rResulting led state: %d\n\r", str, state);
    return state;
}