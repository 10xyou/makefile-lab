#ifndef CONWAY_H
#define CONWAY_H

#define WIDTH 10
#define HEIGHT 10

int count_alive(int field[HEIGHT][WIDTH], int x, int y);
void evolve(int field[HEIGHT][WIDTH]);

#endif
