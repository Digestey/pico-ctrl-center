#include "parser.h"


pico_instruction string_to_pico_command(char cmd[]) {
    pico_instruction result = DEFAULT;
    if(strcmp("led", cmd) == 0) {
        result = LED;
        return result;
    }
    if(strcmp("ping", cmd) == 0) {
        result = PING;
        return result;
    }
    if(strcmp("buzzer", cmd) == 0) {
        result = BUZZER;
        return result;
    }
    return result;
}


PICO_CMD get_instruction_from_string(char input[]) {
    int index = 0;
    int word_length = 0;
    char tmp[5][50] = {};
    int string_length = strlen(input);
    for(int i=0;i<string_length; i++) {
        input[i] = tolower(input[i]);
        if (index > 5) {
            break;
        }
        if (word_length > 49) {
            tmp[index][word_length] = '\0';
            index++;
            word_length = 0;
            continue;
        }
        if(input[i] == ' ' && i>0 && word_length > 0) {
            tmp[index][word_length] = '\0';
            index++;
            word_length = 0;
            continue;
        } else if(input[i] == '\r' || input[i] == '\n' || input[i] == '\0') {
            break;
        } else if (input[i] != '\xff') {
            tmp[index][word_length] = input[i];
            word_length++;
        } 
    }

    PICO_CMD command = {};

    command.instr = string_to_pico_command(tmp[0]);

    for(int i = 1; i < 6; i++) {
        strcpy(command.args[i-1], tmp[i]);
    }

    if (index > 4) {
        index = 4;
    }

    printf("\n\rReceived command: %d\n\r", command.instr);
    for(int i = 0; i<index; i++) {
        printf("Argument %d: %s\n\r", i, command.args[i]);
    }
    return command;
}
