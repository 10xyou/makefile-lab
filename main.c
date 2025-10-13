#include <stdio.h>
#include <stdlib.h>
#include <unistd.h> // for usleep
#include "functions.h"

int main() {
    int grid[ROWS][COLS];

    initializeGrid(grid);

    while (1) {
        system("clear"); // or "cls" on Windows
        printGrid(grid);
        updateGrid(grid);
        usleep(200000); // 0.2 seconds
    }

    return 0;
}

