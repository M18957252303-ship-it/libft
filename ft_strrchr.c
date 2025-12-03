/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lema <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/26 15:07:07 by lema              #+#    #+#             */
/*   Updated: 2025/10/26 16:00:24 by lema             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*d;
	int		l;

	l = 0;
	d = (char *)s;
	c = (unsigned char)c;
	while (s[l])
	{
		l++;
	}
	while (l > 0 && s[l] != c)
	{
		l--;
	}
	if (l == 0 && s[l] != c)
		return (NULL);
	while (l > 0)
	{
		d++;
		l--;
	}
	return (d);
}
