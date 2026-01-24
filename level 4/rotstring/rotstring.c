#include <stdlib.h>
#include <unistd.h>

void	rostring(char *str)
{
	int	i;
	int	j;

	i = 0;
	while (str[i] && (str[i] == ' ' || str[i] == '\t'))
		i++;
	j = i;
	
	while (str[i] && str[i] != ' ' && str[i] != '\t')
		i++;
	
	while (str[i] && (str[i] == ' ' || str[i] == '\t'))
		i++;
	
	int first = 1;
	while (str[i])
	{
		if (!first)
			write(1, " ", 1);
		first = 0;
		while (str[i] && str[i] != ' ' && str[i] != '\t')
		{
			write(1, &str[i], 1);
			i++;
		}
		while (str[i] && (str[i] == ' ' || str[i] == '\t'))
			i++;
	}
	
	if (j < i)
	{
		if (!first)
			write(1, " ", 1);
		while (str[j] && str[j] != ' ' && str[j] != '\t')
		{
			write(1, &str[j], 1);
			j++;
		}
	}
}

int	main(int ac, char **av)
{
	if (ac >= 2)
		rostring(av[1]);
	write(1, "\n", 1);
	return (0);
}