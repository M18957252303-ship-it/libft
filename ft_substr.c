/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lema <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 09:04:11 by lema              #+#    #+#             */
/*   Updated: 2025/10/30 09:41:45 by lema             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	unsigned char	*sub;
	size_t			i;
	size_t			slen;

	i = 0;
	slen = ft_strlen(s);
	if (!s)
		return (NULL);
	if (start >= slen)
		sub = (unsigned char *)malloc(sizeof(char));
	else if (len <= slen - start)
		sub = (unsigned char *)malloc((len + 1) * sizeof(char));
	else
		sub = (unsigned char *)malloc((slen - start + 1) * sizeof(char));
	if (sub == NULL)
		return (NULL);
	while (i < len && (start + i) < slen)
	{
		sub[i] = s[start + i];
		i++;
	}
	sub[i] = '\0';
	return ((char *)sub);
}
