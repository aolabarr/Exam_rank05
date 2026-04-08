
#ifndef LIFE_H
# define LIFE_H

# include "stdlib.h"
# include "unistd.h"
# include "stdio.h"

typedef struct s_board
{
    int     w;
    int     h;
    int*    curr;
} t_board;

# define CELL(b, x, y) (b)->curr[(size_t)y * (size_t)b->w + (size_t)x]

# define ALIVE '0'
# define DEAD '_'

t_board*    init_board(char** argv);
void        free_board(t_board* b);
void        create_board(t_board* b);
void        print_board(t_board* b);
int*        game_of_life(t_board* b, int* next, int it);
void        game_iteration(t_board* b, int* next);
int         neigh_calculator(t_board* b, int x, int y);

#endif