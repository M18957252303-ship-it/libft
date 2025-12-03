/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lema <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 02:14:59 by lema              #+#    #+#             */
/*   Updated: 2025/10/25 03:04:30 by lema             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	ld;
	size_t	ls;
	size_t	sum;

	if (size == 0 && (!dest || !src))
		return (0);
	ld = ft_strlen(dest);
	ls = ft_strlen(src);
	i = 0;
	if (ld < size)
	{
		sum = ld + ls;
		while (src[i] != '\0' && ld < size - 1)
		{
			dest[ld++] = src[i++];
		}
		dest[ld] = '\0';
	}
	else
		sum = size + ls;
	return (sum);
}
