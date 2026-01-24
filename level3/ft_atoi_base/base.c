
int isvalid(int ch, int baselen)
{
    // Define the base
    char *lcbase = "0123456789abcdef";
    char *ucbase = "0123456789ABCDEF";
    int i = 0;
    
    // Loop through the base and check if the character is valid
    while (i < baselen)
    {
        // If the character is found in the base, return 1
        if (ch == lcbase[i] || ch == ucbase[i])
            return (1);
        i++;
    }
    return (0);
}

int 	ft_atoi_base(const char *str, int str_base)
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
	while ((str[i] >= '0' && str[i] <= '9') || (str[i] >= 'a' && str[i] <= 'f')
		|| (str[i] >= 'A' && str[i] <= 'F'))
	{
		// if (str_base > 10)
		// 	digit = ft_digit(str[i]);
		// else
		// 	digit = str[i] - '0';
		if (str[i] >= '0' && str[i] <= '9')
			n = n * str_base + str[i] - '0';
    	else if (str[i] >= 'a' && str[i] <= 'f')	
    		n = n * str_base + str[i] - 'a' + 10;
		else if (str[i] >= 'A' && str[i] <= 'F')
			n = n * str_base + str[i] - 'A' + 10;
		i++;
	}
	return (n * signe);
}

int main()
{
	printf("%d", ft_atoi_base("1a3", 16));
}