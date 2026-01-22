#include "flood_fil.h"
#include <stdio.h>

// Recursive function to flood fill an area of a 2D character array
void fill(char **tab, t_point size, char target, int row, int col)
{
    // Check if current row and column values are out of bounds
    if (row < 0 || col < 0 || row >= size.y || col >= size.x)
        return;
    
    // Check if current cell has already been filled or does not match the target character
    if (tab[row][col] == 'F' || tab[row][col] != target)
        return;

    // Mark current cell as filled
    tab[row][col] = 'F';

    // Recursively fill neighboring cells
    fill(tab, size, target, row -1, col); // fill cell above
    fill(tab, size, target, row +1, col); // fill cell below
    fill(tab, size, target, row, col - 1); // fill cell to the left
    fill(tab, size, target, row, col + 1); // fill cell to the right
}

// Function to initiate flood fill from a specified point
void flood_fill(char **tab, t_point size, t_point begin)
{
    if (begin.x < 0 || begin.y < 0
        || begin.x >= size.x || begin.y >= size.y)
        return;

    char target = tab[begin.y][begin.x]; // Get the character to fill around
    fill(tab, size, target, begin.y, begin.x); // Start the flood fill from the specified point
}



#include <stdlib.h>
#include <unistd.h>
/*
** Duplicate the input zone into a modifiable 2D array
*/
char **make_area(char **zone)
{
    int     i;
    int     j;
    char    **area;

    i = 0;
    while (zone[i])
        i++;

    area = (char **)malloc(sizeof(char *) * (i + 1));
    if (!area)
        return (NULL);

    i = 0;
    while (zone[i])
    {
        j = 0;
        while (zone[i][j])
            j++;

        area[i] = (char *)malloc(sizeof(char) * (j + 1));
        if (!area[i])
            return (NULL);

        j = 0;
        while (zone[i][j])
        {
            area[i][j] = zone[i][j];
            j++;
        }
        area[i][j] = '\0';
        i++;
    }
    area[i] = NULL;
    return (area);
}

/*
** Print the 2D character array
*/
void print_tab(char **tab)
{
    int i;
    int j;

    i = 0;
    while (tab[i])
    {
        j = 0;
        while (tab[i][j])
        {
            write(1, &tab[i][j], 1);
            write(1, " ", 1);
            j++;
        }
        write(1, "\n", 1);
        i++;
    }
}


int main(void)
{
	char **area;
	t_point size = {8, 5};
	t_point begin = {2, 2};
    char *zone[] = {
        "11111111",
        "10001001",
        "10010001",
        "10110001",
        "11100001",
        NULL
    };
	area = make_area(zone);
	print_tab(area);
	flood_fill(area, size, begin);
	printf("\n");
	print_tab(area);
	return (0);
}