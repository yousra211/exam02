#include <unistd.h>

int 	ft_atoi(char *str)
{
	int i = 0;
	int signe = 1;
	int n = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			signe = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		n = n * 10 + (str[i] - '0');
		i++;
	}
	return (n * signe);
}

int	ft_isprime(int n)
{
	int i = 2;
	if (n == 2)
		return (1);
	while (i <= n / 2)
	{
		if (n % i == 0)
			return (0);
		i++;
	}
	return (1);
}

void	ft_putnbr(int x)
{
	long n = x;
	char c;

	if (n < 0)
	{
		n = -n;
		write(1, "-", 1);
	}
	if (n > 9)
	{
		ft_putnbr(n / 10);
		ft_putnbr(n % 10);
	}
	else
	{
		c = n + '0';
		write(1, &c, 1);
	}
}

int main(int ac, char **av)
{
	if (ac == 2 && ft_atoi(av[1]) > 0)
	{
		int n = ft_atoi(av[1]);
		int sum = 0;
		int i = 2;
		while (i <= n)
		{
			if (ft_isprime(i))
				sum += i;
			i++;
		}
		ft_putnbr(sum);
		write (1, "\n", 1);
	}
	else
		write(1, "0\n", 2);
	return (0);
}