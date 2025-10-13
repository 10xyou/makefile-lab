#include <stdio.h>
#include <stdlib.h>
#include "functions.h"

// Initialize grid with random 0s and 1s
void initializeGrid(int grid[ROWS][COLS]) {
    for (int i = 0; i < ROWS; i++)
        for (int j = 0; j < COLS; j++)
            grid[i][j] = rand() % 2;
}

// Print the grid to console
void printGrid(int grid[ROWS][COLS]) {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++)
            printf("%c", grid[i][j] ? 'O' : '.');
        printf("\n");
    }
}

// Count alive neighbors
int countNeighbors(int grid[ROWS][COLS], int x, int y) {
    int count = 0;
    for (int i = x - 1; i <= x + 1; i++) {
        for (int j = y - 1; j <= y + 1; j++) {
            if (i == x && j == y) continue;
            if (i >= 0 && i < ROWS && j >= 0 && j < COLS)
                count += grid[i][j];
        }
    }
    return count;
}

// Update the grid according to Conway's rules
void updateGrid(int grid[ROWS][COLS]) {
    int newGrid[ROWS][COLS] = {0};
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            int neighbors = countNeighbors(grid, i, j);
            if (grid[i][j] && (neighbors == 2 || neighbors == 3))
                newGrid[i][j] = 1;
            else if (!grid[i][j] && neighbors == 3)
                newGrid[i][j] = 1;
            else
                newGrid[i][j] = 0;
        }
    }

    // Copy newGrid back to grid
    for (int i = 0; i < ROWS; i++)
        for (int j = 0; j < COLS; j++)
            grid[i][j] = newGrid[i][j];
}
