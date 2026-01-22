#include <stdlib.h>
#include <stdio.h>

int ft_count_digits(int n)
{
	int len;
	
	len = 0;
	if (n < 0)
		len = 1;
	while (n != 0)
	{
		len++;
		n = n / 10;
	}
	return (len);
}

char	*ft_itoa(int nbr)
{
	int len;
	char *ascii;
	int i;

	len = ft_count_digits(nbr);
	ascii = malloc(len + 1);
	// important
	if (!ascii)
		return (NULL);
	//
	ascii[len] = '\0';
	i = len - 1;
	if (nbr > 0)
	{
		while (i >= 0)
		{
			ascii[i] =(nbr % 10) + '0';
			i--;
			nbr = nbr / 10;
		}
	}
	else
	{
		nbr = -nbr;
		while (i > 0)
		{
			ascii[i] = (nbr % 10) + '0';
			i--;
			nbr = nbr / 10;
		}
		ascii[0] = '-';
	}
	return (ascii);
}

int main()
{
	char *s = ft_itoa(-10848423);
	printf("%s", s);
}