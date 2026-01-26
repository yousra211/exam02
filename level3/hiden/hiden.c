#include <unistd.h>


#include <unistd.h>

int main(int ac, char **av)
{
    int i = 0, j = 0;
    
    if (ac == 3)
    {
        while (av[2][j] && av[1][i])
        {
            if (av[2][j] == av[1][i])
                i++;
            j++;
        }

        if (av[1][i] == '\0')
            write(1, "1", 1);
        else
            write(1, "0", 1);
    }
    write(1, "\n", 1);
}
// void	ft_putnbr(int x)
// {
// 	long n = x;
// 	char c;

// 	if (n < 0)
// 	{
// 		n = -n;
// 		write(1, "-", 1);
// 	}
// 	if (n > 9)
// 	{
// 		ft_putnbr(n / 10);
// 		ft_putnbr(n % 10);
// 	}
// 	else
// 	{
// 		c = n + '0';
// 		write(1, &c, 1);
// 	}
// }

// int	ft_hidden(char *s1, char *s2)
// {
// 	int i = 0;
// 	int j = 0;
// 	while (s1[i] && s2[j])
// 	{
// 		if (s1[i] == s2[j])
// 			i++;
// 		j++;
// 	}
// 	if (s1[i] == '\0')
// 		return (1);
// 	return (0);
// }

// int main (int ac, char **av)
// {
// 	if (ac == 3)
// 	{
// 		ft_putnbr(ft_hidden(av[1], av[2]));
// 	}
// 	write(1, "\n", 1);
// }