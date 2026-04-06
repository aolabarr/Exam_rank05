#include "life.h"

t_board* create_board(int w, int h)
{
    t_board *b = malloc(sizeof(*b));
    if (!b)
        return NULL;
    b->h = h;
	b->w = w;
	b->cells = calloc((size_t)w * (size_t)h, sizeof(int));
    if (!b->cells)
    {
        free(b);
        return NULL;
    }
    return b;
}

void free_board(t_board *b)
{
    if(!b)
        return ;
    free(b->cells);
    free(b);
}

void print_board(t_board *b)
{
    for(int y = 0; y < b->h; ++y)
    {
        for(int x = 0; x < b->w; ++x)
        	putchar(CELL(b,x,y) ? '0' : '_');
        putchar('\n');
    }
}

void paint_from_stdin(t_board *b)
{
    int x = 0;
    int y = 0;
    ssize_t n = 0;
    char buf[1024];
    int pen_down = 0; //0 arriba, 1 abajo

	while((n = read(0, buf, sizeof(buf))) > 0)
    {
        for (int i = 0; i < n; ++i)
        {
            char c = buf[i];
            if (c == 'x')
            {
                pen_down = !pen_down;
                if (pen_down){
					CELL(b,x,y) = 1;
				}
            }
            else if (c == 'w')
            {
                if (y > 0)
                {
                    y -= 1;
                    if (pen_down)
                        CELL(b, x, y) = 1;
                }
            }
            else if (c == 'a')
            {
                if (x > 0)
                {
                    x -= 1;
                    if (pen_down)
                        CELL(b, x, y) = 1;
                }
            }
            else if (c == 's')
            {
                if (y < b->h - 1)
                {
                    y += 1;
                    if (pen_down)
                        CELL(b, x, y) = 1;
                }
            }
            else if (c == 'd')
            {
                if (x < b->w - 1)
                {
                    x += 1;
                    if (pen_down)
                        CELL(b, x, y) = 1;
                }
            }
        }
    }
}
int count_neighbours(t_board *b, int x, int y)
{	
	int c = 0;
	for (int dy = -1; dy <= 1; ++dy)
	{
		for (int dx = -1; dx <= 1; ++dx){
			if (dx == 0 && dy == 0)
				continue;
			int nx = x + dx;
			int ny = y + dy;
			if (nx >= 0 && nx < b->w && ny >= 0 && ny < b->h)
				c += CELL(b, nx, ny);
		}
	}
	return (c);
}

void game_of_life(t_board *curr, int *next)
{
	for (int y = 0; y < curr->h; ++y)
    {
		for (int x = 0; x < curr->w; ++x)
        {
			int alive = CELL(curr, x, y);
			int n = count_neighbours(curr, x, y);
			int ns = 0;
			if (alive)
				ns = (n == 2 || n == 3);
			else
				ns = (n == 3);
			next[(size_t)curr->w * (size_t)y + (size_t)x] = ns;

		}
	}
}

int main(int argc, char **argv)
{
    if (argc != 4)
        return (1);
    int w = atoi(argv[1]);
    int h = atoi(argv[2]);
    int it = atoi(argv[3]);

    t_board *b = create_board(w,h);
    if (!b)
        return (1);
    
    paint_from_stdin(b);

	if (it == 0)
	{
		print_board(b);
		free_board(b);
		return (0);
	}

	int *next = calloc ((size_t)b->w * (size_t)b->h, sizeof(int));
	if (!next)
	{
		free_board(b);
		return (1);
	}
	for (int i = 0; i < it; ++i)
	{
		game_of_life(b, next);
		//swap cells
		int *temp = b->cells;
		b->cells = next;
		next = temp;
	}
	print_board(b);
	free(next);
	free_board(b);
	return (0);
}