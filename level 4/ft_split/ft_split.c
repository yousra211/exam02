#include <stdlib.h>

/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhamdaou <yhamdaou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 17:23:26 by yhamdaou          #+#    #+#             */
/*   Updated: 2025/11/03 16:49:51 by yhamdaou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static int	ft_isspace(char c)
{
	if (c == ' ' | c == '\t' | c == '\n')
		return (1);
	return (0);
}

static int	ft_strslen(char const *s)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] && ft_isspace(s[i]))
			i++;
		if (s[i] && !ft_isspace(s[i]))
			count++;
		while (s[i] && !ft_isspace(s[i]))
			i++;
	}
	return (count);
}

static int	ft_strrlen(const char *str)
{
	int	i;

	i = 0;
	while (str[i] && !ft_isspace(str[i]))
		i++;
	return (i);
}

static char	**free_fail(char **p, int j)
{
	while (j >= 0)
	{
		free(p[j]);
		p[j] = NULL;
		j--;
	}
	free(p);
	p = NULL;
	return (NULL);
}

static char	**ft_fill(char **p, char const *s, int size)
{
	int	i;
	int	len;
	int	j;
	int	k;

	i = 0;
	j = 0;
	while (s[i] && j < size)
	{
		while (s[i] && ft_isspace(s[i]))
			i++;
		len = ft_strrlen(&s[i]);
		p[j] = malloc ((len + 1) * sizeof(char));
		if (!p[j])
			return (free_fail(p, j));
		k = 0;
		while (s[i] && !ft_isspace(s[i]))
			p[j][k++] = s[i++];
		p[j][k] = '\0';
		j++;
	}
	p[j] = NULL;
	return (p);
}

char	**ft_split(char *s)
{
	int		size;
	char	**p;

	if (!s)
		return (NULL);
	size = ft_strslen(s);
	p = malloc((size + 1) * sizeof(char *));
	if (!p)
		return (NULL);
	p = ft_fill(p, s, size);
	return (p);
}
int main()
{
	char **p = ft_split("   hey good	moring");
	int i = 0;
	while (p[i])
	{
		printf("%s\n", p[i]);
		i++;
	}
}