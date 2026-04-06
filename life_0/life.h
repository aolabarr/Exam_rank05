#ifndef LIFE_H
#define LIFE_H

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

typedef struct s_board{
    int w;
    int h;
    int *cells;
}   t_board;

#define CELL(b,x,y) (b)->cells[((size_t)(y)*(size_t)(b)->w) + (size_t)(x)]

t_board* create_board(int w, int h);
void free_board(t_board *b);
void print_board(t_board *b);
void paint_from_stdin(t_board *b);
int count_neighbours(t_board *b, int x, int y);
void game_of_life(t_board *curr, int *next);
int main(int argc, char **argv);


#endif