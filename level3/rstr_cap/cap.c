#include <unistd.h>

void	ft_putstr(char *str)
{
	int i = 0;
	while(str[i])
		write(1, &str[i++], 1);
	write(1, "\n", 1);

}

void ft_capitalize(char *str)
{
	int i = 0;

	while (str[i])
	{
		if ((str[i] >= 'a' && str[i] <= 'z') &&
		(str[i + 1] == ' ' || str[i + 1] == '\t' || str[i + 1] == '\0'))
			str[i] -= 32;
		else if((str[i] >= 'A' && str[i] <= 'Z') &&
		str[i + 1] != ' ' && str[i + 1] != '\t' && str[i + 1] != '\0')
			str[i] += 32 ;
		i++;
	}
}

int main(int ac, char **av)
{
	int i = 1;
	if (ac > 1)
	{
		while (i < ac)
		{
			ft_capitalize(av[i]);
			ft_putstr(av[i]);
			i++;
		}
	}
	else
		write(1, "\n", 1);
	return (0);
}