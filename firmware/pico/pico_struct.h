

enum pico_instruction {
    DEFAULT,
    PING,
    LED
};

typedef struct command {
    pico_instruction instr;
    char args[5][50];
} PICO_CMD;