#include "flood_fil.h"

void  flood_fill(char **tab, t_point size, t_point begin)
{
	int i = begin.y - 1;
	int j = begin.x - 1;;
	char c = tab[i][j];

	while (i < size.y)
	{
		j = begin.x - 1;
		while (j < size.x && tab[i][j] == c)
		{
			tab[i][j] = 'F';
			j++;
		}
		i++;
	}
}

#include <stdlib.h>
#include <string.h>
#include <stdio.h>

char **dup_area(char *src[], int height)
{
    char **area;
    int i;

    area = malloc(sizeof(char *) * height);
    if (!area)
        return NULL;

    i = 0;
    while (i < height)
    {
        area[i] = strdup(src[i]);
        if (!area[i])
            return NULL;
        i++;
    }
    return area;
}

void print_area(char **area, int height, int width)
{
    int i, j;

    i = 0;
    while (i < height)
    {
        j = 0;
        while (j < width)
        {
            printf("%c ", area[i][j]);
            j++;
        }
        printf("\n");
        i++;
    }
}


// int main(void)
// {
//     t_point size = {8, 5};
//     t_point begin = {2, 2};

//     char *zone[] = {
//         "11111111",
//         "10001001",
//         "10010001",
//         "10110001",
//         "11100001",
//     };

//     char **area = dup_area(zone, size.y);
//     if (!area)
//         return 1;

//     flood_fill(area, size, begin);

//     print_area(area, size.y, size.x);

//     // free memory
//     for (int i = 0; i < size.y; i++)
//         free(area[i]);
//     free(area);

//     return 0;
// }