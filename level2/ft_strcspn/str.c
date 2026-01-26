#include <stdlib.h>

// int ft_exist(char c, char *str)
// {
// 	int i = 0;
// 	while(str[i] && str[i] != c)
// 		i++;
// 	if (str[i] == c)
// 		return(1);
// 	return (0);
// }
int ft_exist(char c, char *str)
{
    int i = 0;
    while (str[i])
	{
        if (str[i++] == c)
            return (1);
	}
    return (0);
}


size_t	ft_strcspn(const char *s, const char *reject)
{
	size_t i = 0;

	while (s[i])
	{
		if (ft_exist(s[i], reject))
			break;
		i++;
	}
	return (i);
}

int main()
{
	size_t i = ft_strcspn("hello there", "ay");
	printf("%zu", i);
}