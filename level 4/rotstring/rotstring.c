#include <stdlib.h>
#include <unistd.h>
int ft_count_words(char *str)
{
	int i = 0;
	int count = 0;
	while(str[i])
	{
		if (str[i] != ' ' && str[i] != '\t')
			count++;
		i++;
		while (str[i] && str[i] != ' ' && str[i] != '\t')
			i++;
		while (str[i] == ' ' || str[i] == '\t')
			i++;
	}
	return (count);
}

int ft_strrlen(char *str)
{
	int i = 0;
	while (str[i] && str[i] != ' ' && str[i] != '\t')
		i++;
	return (i);
}

int main(int ac, char **av)
{
	char **p = NULL;
	int i = 0;
	int j = 0;
	int k;
	int len = ft_count_words(av[1]);

	if (ac == 2)
	{
		p = malloc(sizeof(char *) * (len + 1));
		if (!p)
			return (1);
		while (av[1][i] && j < len)
		{	
			while (av[1][i] == ' ' || av[1][i] == '\t')
				i++;
			k = 0;
			p[j] = malloc((ft_strrlen(&av[1][i])) + 1);
			// if (!p[i])
			// 	return (NULL);
			while (av[1][i] && av[1][i] != ' ' && av[1][i] != '\t')
				p[j][k++] = av[1][i++];
			p[j][k] = '\0';
			j++;
		}
	p[j] = NULL;
	i = 1;
	while (i < len)
	{
		write(1, p[i], ft_strrlen(p[i]));
		write(1, " ", 1);
		i++;
	}
	write(1, p[0], ft_strrlen(p[0]));
	}
	write(1, "\n", 1);

}