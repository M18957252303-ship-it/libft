/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lema <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 10:31:17 by lema              #+#    #+#             */
/*   Updated: 2025/10/31 21:26:29 by lema             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_ifset(char c, char const *set)
{
	int	j;

	j = 0;
	while (set[j] != '\0')
	{
		if (c == set[j])
			return (1);
		j++;
	}
	return (0);
}

static int	ft_ifelse(int i, int j)
{
	int	len;

	if (i > j)
		len = 0;
	else
		len = j - i + 1;
	return (len);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*s;
	int		i;
	int		j;
	int		l;
	int		len;

	if (!s1 || !set)
		return (NULL);
	i = 0;
	l = 0;
	j = ft_strlen(s1) - 1;
	while (ft_ifset(s1[i], set) && (s1[i] != '\0'))
		i++;
	while (ft_ifset(s1[j], set) && j >= 0)
		j--;
	len = ft_ifelse(i, j);
	s = (char *)malloc((len + 1) * sizeof(char));
	if (s == NULL)
		return (NULL);
	while (l < len && s1[i] != '\0')
		s[l++] = s1[i++];
	s[l] = '\0';
	return (s);
}
