#include <unistd.h>
#include <stdlib.h>

void	ft_putnbr(int n)
{
	char c;
	if (n < 0)
	{
		n = -n;
		write(1, "-", 1);
	}
	if (n > 9)
		ft_putnbr(n / 10);
	c = n % 10 + '0';
	write(1, &c, 1);
}

int main(int ac, char **av)
{
	if (ac == 4)
	{
		int n1 = atoi(av[1]);
		int n2 = atoi(av[3]);
		if (av[2][0] == '+')
			ft_putnbr(n1 + n2);
		else if (av[2][0] == '-')
			ft_putnbr(n1 - n2);
		else if (av[2][0] == '*')
			ft_putnbr(n1 * n2);
		else if (av[2][0] == '/')
			ft_putnbr(n1 / n2);
		else if (av[2][0] == '%')
			ft_putnbr(n1 % n2);
	}
	write(1, "\n", 1);
	return (0);
}