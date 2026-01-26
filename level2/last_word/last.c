#include <unistd.h>

int		ft_isspace(char c)
{
	if (c == ' ' || c == '\t')
		return (1);
	return(0);
}

int main(int ac, char **av)
{
	int i = 0;
	if (ac == 2)
	{
		while(av[1][i])
			i++;
		i--;
		while (av[1][i] && ft_isspace(av[1][i]))
			i--;
		while (av[1][i] && !ft_isspace(av[1][i]))
			i--;
		i++;
		while (av[1][i])
			write(1, &av[1][i++], 1);
	}
	write(1, "\n", 1);
}
