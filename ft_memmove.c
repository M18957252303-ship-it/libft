/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lema <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 21:40:37 by lema              #+#    #+#             */
/*   Updated: 2025/10/22 22:58:40 by lema             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char	*p;
	size_t			i;

	i = 0;
	if (!dest && !src)
		return (NULL);
	p = ((unsigned char *)src);
	if (dest < src)
	{
		while (i < n)
		{
			((unsigned char *)dest)[i] = p[i];
			i++;
		}
	}
	if (dest > src)
	{
		while (n > 0)
		{
			n--;
			((unsigned char *)dest)[n] = p[n];
		}
	}
	return (dest);
}
