#include <stdlib.h>

char    *ft_strdup(char *src)
{
	int i = 0;
	while (src[i])
		i++;
	char *dst = malloc(i + 1);
	if (!dst)
		return (NULL);
	i = 0;
	while (src[i])
		dst[i] = src[i++];
	dst[i] = '\0';
	return (dst);
}
