#ifndef SOLVER_H
#define SOLVER_H

#define SIZE 4

// Объявления функций
int parse_input(char *str, int *views);
int solve(int grid[SIZE][SIZE], int *views);
int try_position(int grid[SIZE][SIZE], int *views, int pos);
int is_valid(int grid[SIZE][SIZE], int *views);
int check_unique(int grid[SIZE][SIZE], int row, int col, int num);
int check_views(int grid[SIZE][SIZE], int *views);
int count_visible(int *buildings, int direction);
void print_grid(int grid[SIZE][SIZE]);

#endif