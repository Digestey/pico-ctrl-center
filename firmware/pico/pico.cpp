#include <stdio.h>
#include <string.h>
#include "pico/stdlib.h"
#include "hardware/uart.h"

#define UART_ID uart0
#define BAUD_RATE 115200
#define DATA_BITS 8
#define STOP_BITS 1
#define PARITY    UART_PARITY_NONE

#define UART_TX 0
#define UART_RX 1

void exec_instr(char buf[]) {
    printf("\n\r%s\n\r", buf);
    return;
}

void uart_init() {
    uart_init(UART_ID, BAUD_RATE);

    // Set the TX and RX pins by using the function select on the GPIO
    // Set datasheet for more information on function select
    gpio_set_function(UART_TX, UART_FUNCSEL_NUM(UART_ID, UART_TX_PIN));
    gpio_set_function(UART_RX, UART_FUNCSEL_NUM(UART_ID, UART_RX_PIN));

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
