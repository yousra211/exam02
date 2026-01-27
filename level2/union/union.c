#include <unistd.h>

int		ft_strlen(char *str)
{
	int i = 0;
	while (str[i])
		i++;
	return (i);
}

int ft_exist(char *s1, char c)
{
	int i = 0;
	while (s1[i])
	{
		if (s1[i] == c)
			return (1);
		i++;
	}
	return (0);
}

int main(int ac, char **av)
{
	int i = 0;
	int j = 0;
	int k = 0;
	if (ac == 3)
	{

		int len = ft_strlen(av[1]) + ft_strlen(av[2]) + 1;
		char tab[len];
		tab[0] = '\0';
		while (av[1][i])
		{
			if (!ft_exist(tab, av[1][i]))
			{
				write(1, &av[1][i], 1);
				tab[k] = av[1][i];
				k++;
			}
			tab[k] = '\0';
			i++;
		}
		while (av[2][j])
		{
			if (!ft_exist(tab, av[2][j]))
			{
				write(1, &av[2][j], 1);
				tab[k] = av[2][j];
				k++;
			}
			tab[k] = '\0';
			j++;
		}
	}
	write(1, "\n", 1);
}