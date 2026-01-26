#include <unistd.h>


int 	ft_atoi(char *str)
{
	int i = 0;
	int n = 0;

	while (str[i] >= '0' && str[i] <= '9')
	{
		n = n * 10 + (str[i] - '0');
		i++;
	}
	return (n);
}

void ft_printf_hex(int nbr)
{
    char hex[17] = "0123456789abcdef";

    if (nbr >= 16)
        ft_printf_hex(nbr / 16); 
    
    write(1, &hex[nbr % 16], 1);
}

int main(int ac, char **av)
{
	if(ac ==  2)
	{
		int n = ft_atoi(av[1]);
		ft_printf_hex(n);
	}
	write(1, "\n", 1);
}