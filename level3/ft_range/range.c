#include <stdlib.h>
#include <stdio.h>

int     *ft_range(int start, int end)
{
	int	len;
	int	*tab;
	int i;

	i = 0;
	if ((start >= 0 && end >= 0) || (start < 0 && end < 0) )
		len = end - start + 1;
	else if (start <= 0 && end>= 0)
		len = (end - 0) + (0 - start) + 1;
	else if (start >= 0 && end <= 0)
		len = (start - 0) + (0 - end) + 1;
	tab = malloc(sizeof(int) * len);
	if (start <= end)
	{
		while (start <= end)
		{
			tab[i] = start;
			start++;
			i++;
		}
	}
	else
	{
		while (start >= end)
		{
			tab[i] = start;
			start--;
			i++;
		}		
	}
	return (tab);
}

int main()
{
	int *tab = ft_range(0, -3);
	int i = 0;
	while(i < 4)
	{
		printf("%d\n", tab[i]);
		i++;
	}
}