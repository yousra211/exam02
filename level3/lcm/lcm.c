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

unsigned int    lcm(unsigned int a, unsigned int b)
{
	if (a == 0 || b == 0)
		return (0);
	return ((a * b) / pgcd(a,b));
}

int main ()
{
	printf("%d", lcm(12,42));
}
