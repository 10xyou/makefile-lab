#include "conway.h"

int count_alive(int field[HEIGHT][WIDTH], int x, int y) {
    int count = 0;
    for(int i = x-1; i <= x+1; i++) {
        for(int j = y-1; j <= y+1; j++) {
            if(i >= 0 && i < HEIGHT && j >= 0 && j < WIDTH && !(i==x && j==y)) {
                count += field[i][j];
            }
        }
    }
    return count;
}

void evolve(int field[HEIGHT][WIDTH]) {
    int new_field[HEIGHT][WIDTH] = {0};
    for(int i = 0; i < HEIGHT; i++) {
        for(int j = 0; j < WIDTH; j++) {
            int alive = count_alive(field, i, j);
            if(field[i][j]) {
                new_field[i][j] = (alive == 2 || alive == 3);
            } else {
                new_field[i][j] = (alive == 3);
            }
        }
    }
    for(int i = 0; i < HEIGHT; i++)
        for(int j = 0; j < WIDTH; j++)
            field[i][j] = new_field[i][j];
}
