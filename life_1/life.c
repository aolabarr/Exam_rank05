
# include "life.h"

int main(int argc, char** argv)
{
    if (argc != 4)
        return(1);

    int it = atoi(argv[3]);
    t_board* b = init_board(argv);
    if (!b)
        return (1);
    create_board(b);
    if (it == 0)
    {
        print_board(b);
        free_board(b);
        return (0);
    }
    int *next = calloc((size_t)b->w * (size_t)b->h, sizeof(int));
    if(!next)
    {
        free_board(b);
        return(1);   
    }
    game_of_life(b, next, it);
    print_board(b);
    free_board(b);
    free(next);
    return(0);
}

t_board* init_board(char **argv)
{
    t_board* b = malloc(sizeof(t_board));
    if (!b)
        return NULL;
    b->w = atoi(argv[1]);
    b->h = atoi(argv[2]);
    b->curr = calloc((size_t)b->w * (size_t)b->h, sizeof(int));
    if (!b->curr)
    {
        free_board(b);
        return NULL;
    }
    return (b);
}

void free_board(t_board *b)
{
    if(b)
    {
        if(b->curr)
        {
             free(b->curr);
             b->curr = NULL;
        }
        free(b);
        b = NULL;
    }  
    return ;
}

void create_board(t_board* b)
{
    int pen_down = 0;
    int x = 0;
    int y = 0;
    int n;
    char buf[1024];

    while((n = read(0, buf, sizeof(buf))) > 0)
    {
        int i = 0;
        char c;
        while (i < n)
        {
            c = buf[i];
            switch (c)
            {
                case 'x':
                    pen_down =!pen_down;
                    if(pen_down)
                        CELL(b, x, y) = 1;
                    break;
                
                case 'd':
                    if (x < b->w - 1)
                        x++;
                     if(pen_down)
                        CELL(b, x, y) = 1;
                    break;
                
                case 's':
                    if (y < b->h - 1)
                        y++;
                     if(pen_down)
                        CELL(b, x, y) = 1;
                    break;

                case 'a':
                    if (x > 0)
                        x--;
                     if(pen_down)
                        CELL(b, x, y) = 1;
                    break;

                case 'w':
                    if (y > 0)
                        y--;
                     if(pen_down)
                        CELL(b, x, y) = 1;
                    break;
                
                default:
                    break;
            }
            i++;
        }
    }
    return ;
}

void print_board(t_board* b)
{
    int x = 0;
    int y = 0;

    while(y < b->h)
    {
        x = 0;
        while(x < b->w)
        {
            int cell = b->curr[y * b->w + x];
            if (cell)
                putchar(ALIVE);
            else
                putchar(DEAD);
            x++;
        }
        putchar('\n');
        y++;
    }
    return ;
}

void game_of_life(t_board* b, int *next, int it) 
{
    int i = 0;
    while(i < it)
    {
        game_iteration(b, next);
        int* tmp = b->curr;
        b->curr = next;
        next = tmp;
        i++;
    }
    return ;
}

void game_iteration(t_board* b, int *next)
{
    int x = 0;
    int y = 0;
    int n;

    while(y < b->h)
    {
        x = 0;
        while(x < b->w)
        {
            n = neigh_calculator(b, x, y);
            if (CELL(b,x,y) == 1)
            {
                if (n == 2 || n == 3)
                    next[y * b->w + x] = 1;
                else
                    next[y * b->w + x] = 0;
            }
            else
            {
                if (n == 3)
                    next[y * b->w + x] = 1;
                else
                    next[y * b->w + x] = 0;
            }
            x++;
        }
        y++;
    }
    return;
}

int neigh_calculator(t_board* b, int x, int y)
{
    int count = 0;
    int dx = -1;
    int dy = -1;
    while (dy <= 1)
    {
        dx = -1;
        while(dx <= 1)
        {
            if (dx == 0 && dy == 0)
            {
                dx++;
                continue;
            }  
            int nx = x + dx;
            int ny = y + dy;
            if(nx >= 0 && nx < b->w && ny >= 0 && ny < b->h)
                count += CELL(b, nx, ny);
            dx++;
        }
        dy++;
    }
    return (count);
}