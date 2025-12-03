/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lema <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 10:33:48 by lema              #+#    #+#             */
/*   Updated: 2025/11/06 18:22:09 by lema             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_countchar(char *str, char c)
{
	int	count;
	int	i;

	i = 0;
	count = 0;
	while (str[i] && str[i] != c)
	{
		count++;
		i++;
	}
	return (count);
}

static char	**ft_putstring(char *str, char **p, char c)
{
	int	i;
	int	j;
	int	count;

	i = 0;
	while (*str)
	{
		j = 0;
		while (*str == c)
			str++;
		if (*str == '\0')
			break ;
		count = ft_countchar(str, c);
		p[i] = (char *)malloc((count + 1) * sizeof(char));
		if (!p[i])
			return (free (p[i]), NULL);
		while (*str != c && *str != '\0')
			p[i][j++] = *str++;
		p[i][j] = '\0';
		i++;
	}
	p[i] = NULL;
	return (p);
}

static int	ft_countword(char *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
			count++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (count);
}

char	**ft_split(char const *s, char c)
{
	char	**p;
	int		count;
	char	*str;

	str = (char *)s;
	count = ft_countword(str, c);
	p = (char **)malloc((count + 1) * sizeof(char *));
	if (p == NULL)
		return (free(p), NULL);
	p = ft_putstring(str, p, c);
	return (p);
}
