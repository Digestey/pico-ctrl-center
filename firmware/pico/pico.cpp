#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include "pico/stdlib.h"
#include "hardware/uart.h"

#include "led.h"
#include "parser.h"

#define UART_ID uart0
#define BAUD_RATE 115200
#define DATA_BITS 8
#define STOP_BITS 1
#define PARITY    UART_PARITY_NONE

#define UART_TX 0
#define UART_RX 1

void instr_ping() {
    printf("PONG");
}

void instr_led(led_state state) {
    printf("LED received State: %d\n\r", state);
    if (state != ON && state != OFF) {
        return;
    }
    led_set_state(PICO_DEFAULT_LED_PIN, state);
    printf("Set LED state to %s", state);
}

void do_beep(led_state state) {
    printf("Beeper received State: %d\n\r", state);
    if (state != ON && state != OFF) {
        return;
    }
    set_beeper_state(state);
    printf("Set Beeper state to %s", state);
}

void do_timed_beep(int dur) {
    printf("Beeper received duration: %d\n\r", dur);
    if(dur <= 0) {
        return;
    }
    timed_beep(dur);
}

void evaluate(PICO_CMD command) {
    switch (command.instr) {
        case PING:
            printf("Received PING instr.\n\r");
            instr_ping();
            break;
        case LED:
            printf("Received LED instr.\n\r");
             if(strlen(command.args[0]) < 1) {
                break;
             }
             printf("First command argument: %d\n\r", command.args[0]);
             instr_led(string_to_led_state(command.args[0]));
             break;
        case BUZZER:
             printf("Received BUZZER instr.\n\r");
             if(strlen(command.args[0]) < 1) {
                break;
             }
             printf("First command argument: %d\n\r", command.args[0]);
             if (strcmp(command.args[0], "time") == 0) {
                if(strlen(command.args[1]) < 1 ) {
                    break;
                }
                int duration = atoi(command.args[1]);
                printf("Extracted duration: %d", duration);
                if(duration <= 0) {
                    printf("Invalid duration for beep.");
                    break;
                } else {
                    do_timed_beep(duration);
                }

             }
             do_beep(string_to_led_state(command.args[0]));
             break;
        case DEFAULT:
            printf("Received OTHER instr.\n\r");
            break;
        default:
            printf("Received INVALID instr.\n\r");
            break;
    }
}


void exec_instr(char buf[]) {
    printf("\n\r%s\n\r", buf);
    evaluate(get_instruction_from_string(buf));
    return;
}

void uart_init() {
    uart_init(UART_ID, BAUD_RATE);

    // Set the TX and RX pins by using the function select on the GPIO
    // Set datasheet for more information on function select
    gpio_set_function(UART_TX, UART_FUNCSEL_NUM(UART_ID, UART_TX));
    gpio_set_function(UART_RX, UART_FUNCSEL_NUM(UART_ID, UART_RX));

    // Actually, we want a different speed
    // The call will return the actual baud rate selected, which will be as close as
    // possible to that requested
    int __unused actual = uart_set_baudrate(UART_ID, BAUD_RATE);

    // Set UART flow control CTS/RTS, we don't want these, so turn them off
    uart_set_hw_flow(UART_ID, false, false);

    // Set our data format
    uart_set_format(UART_ID, DATA_BITS, STOP_BITS, PARITY);
}

void gpio_init() {
    
}

int main()
{
    stdio_init_all();

    led_init();

    //uart_init();

    printf("Welcome to Pico!\n");

    while(1) {
        
        printf("\n\rpico>");
        int i = 0;
        char buf[] = "";
        bool is_done_reading = false;
        while(!is_done_reading) {
            char ch = uart_getc(UART_ID);
            if (ch != '\n' && ch != '\r') {
                buf[i++] = ch;
                printf("%c", ch);
            } else {
                is_done_reading = true;
                buf[i] = '\0';
                //printf("after strncpy\n\r");
                //printf("String length: %d\n\r", i);
                //printf("New character: %c\n\r", ch);
                //printf("Buffer content: %s\n\r", buf);
                exec_instr(buf);
                strcpy(buf, "");
            }
        }
        
        
    }
}
