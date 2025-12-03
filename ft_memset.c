/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lema <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 13:16:13 by lema              #+#    #+#             */
/*   Updated: 2025/10/22 16:30:13 by lema             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *str, int c, size_t n)
{
	unsigned char	*p;
	unsigned char	x;
	size_t			i;

	p = ((unsigned char *)str);
	x = c;
	i = 0;
	while (i < n)
	{
		*p = x;
		i++;
		p++;
	}
	return (str);
}
