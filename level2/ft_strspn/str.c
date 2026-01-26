#include <stdlib.h>

int ft_exist(char c, char *str)
{
    int i = 0;
    while (str[i] && (str[i] != c))
		i++;
	if (str[i] == '\0')
    	return (0);
	return (1);
}


size_t	ft_strspn(const char *s, const char *accept)
{
	size_t i = 0;

	while (s[i])
	{
		if (!ft_exist(s[i], accept))
			break;
		i++;
	}
	return (i);
}

int main()
{
	size_t i = ft_strspn("hello there", "helo ");
	printf("%zu", i);
}