#include <stdlib.h>
#include <stdio.h>

int     *ft_rrange(int start, int end)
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
	while (i < len)
	{
		if (start < end)
			tab[i] = end--;
		else
			tab[i] = end++;
		i++;
	}
	return (tab);
}

int main()
{
	int *tab = ft_rrange(0,-3);
	int i = 0;
	while(i < 4)
	{
		printf("%d\n", tab[i]);
		i++;
	}
}