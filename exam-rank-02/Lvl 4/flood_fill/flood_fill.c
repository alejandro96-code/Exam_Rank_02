#include "flood_fill.h"

void fill(char **tab, int x, int y, t_point size, char target)
{
    if( x < 0 || y < 0 || x >= size.x || y >= size.y || tab[y][x] != target
    )
        return 0;
    tab[y][x] = 'F';
    fill(tab, x+1, y, size, target);
    fill(tab, x-1, y, size, target);
    fill(tab, x, y+1, size, target);
    fill(tab, x, y-1, size, target);
}

void  flood_fill(char **tab, t_point size, t_point begin)
{
    char target = tab[begin.y][begin.x];

    if(target == 'F')
        return 0;
    fill(tab, begin.x, begin.y, size, target);
}
/*
char** make_area(char** zone, t_point size)
{
	char** new;

	new = malloc(sizeof(char*) * size.y);
	for (int i = 0; i < size.y; ++i)
	{
		new[i] = malloc(size.x + 1);
		for (int j = 0; j < size.x; ++j)
			new[i][j] = zone[i][j];
		new[i][size.x] = '\0';
	}

	return new;
}

int main(void)
{
	t_point size = {8, 5};
	char *zone[] = {
		"11111111",
		"10001001",
		"10010001",
		"10110001",
		"11100001",
	};

	char**  area = make_area(zone, size);
	for (int i = 0; i < size.y; ++i)
		printf("%s\n", area[i]);
	printf("\n");

	t_point begin = {7, 4};
	flood_fill(area, size, begin);
	for (int i = 0; i < size.y; ++i)
		printf("%s\n", area[i]);
	return (0);
}
*/