/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lema <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 10:39:50 by lema              #+#    #+#             */
/*   Updated: 2025/10/30 15:05:45 by lema             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_getlen(long int i)
{
	int	len;

	len = 0;
	if (i == 0)
		return (1);
	while (i > 0)
	{
		i = i / 10;
		len++;
	}
	return (len);
}

static char	*ft_putstring(char *p, int size, int n)
{
	char		c;
	long int	i;
	int			s;

	s = size - 2;
	i = (long int)n;
	p[s + 1] = '\0';
	if (i < 0)
	{
		p[0] = '-';
		i = -i;
	}
	if (i == 0)
		p[s] = '0';
	while (i > 0 && s >= 0)
	{
		c = i % 10 + '0';
		p[s] = c;
		i = i / 10;
		s--;
	}
	return (p);
}

char	*ft_itoa(int n)
{
	int			len;
	int			size;
	char		*p;
	long int	i;

	if (n >= 0)
		i = (long int)n;
	else
		i = (long int)n * (-1);
	len = ft_getlen(i);
	if (n >= 0)
		size = len + 1;
	else
		size = len + 2;
	p = (char *)malloc((size) * sizeof(char));
	if (!p)
		return (NULL);
	ft_putstring(p, size, n);
	return (p);
}
