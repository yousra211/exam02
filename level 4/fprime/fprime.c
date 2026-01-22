#include <stdlib.h>
#include <stdio.h>

int main(int ac, char **av)
{
	int n;
	int i;

	i = 2;
	if (ac == 2)
	{
		n = atoi(av[1]);
		if (n == 1)
			printf("1");
		while (i < n)
		{
			if (n % i == 0)
			{
				printf("%d", i);
				if (i != n)
					printf("*");
				n = n / i;
			}
			else
				i++;
		}
	}
	printf ("\n");
	return (0);
}