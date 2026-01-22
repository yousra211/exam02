#ifndef FLOOD_FIL_H
# define FLOOD_FIL_H

typedef struct  s_point
{
    int x;
    int y;
}               t_point;

void flood_fill(char **tab, t_point size, t_point begin);
char    **make_area(char **zone);
void    print_tab(char **tab);

#endif
