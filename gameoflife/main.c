#include <stdio.h>
#include "conway.h"

void dump_field(int field[HEIGHT][WIDTH]) {
    for(int i = 0; i < HEIGHT; i++) {
        for(int j = 0; j < WIDTH; j++) {
            printf("%c", field[i][j] ? 'O' : '.');
        }
        printf("\n");
    }
    printf("\n");
}

int main() {
    int field[HEIGHT][WIDTH] = {0};
    field[1][2] = field[2][2] = field[3][2] = 1; // simple blinker
    printf("Initial field:\n");
    dump_field(field);
    evolve(field);
    printf("After 1 evolution:\n");
    dump_field(field);
    return 0;
}

