#include <stdlib.h>
#include <stdio.h>

unsigned int	pgcd(unsigned int a, unsigned int b)
{
	unsigned int i = 1;
	int diviseur;
	int small;
	if (a < b)
		small = a;
	else
		small = b;
	while (i <= small)
	{
		if (a % i == 0 && b % i == 0)
			diviseur = i;
		i++;
	}
	return (diviseur);
}

int main(int ac, char **av)
{
	if (ac == 3)
	{
		int number1 = atoi(av[1]);
        int number2 = atoi(av[2]);
		if (number1 > 0 && number2 > 0)
			printf("%d", pgcd(number1, number2));
	}
	printf("\n");
	return (0);
}