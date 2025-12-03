/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lema <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 22:15:58 by lema              #+#    #+#             */
/*   Updated: 2025/11/05 22:34:50 by lema             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*p;
	t_list	*new;
	t_list	*node;
	void	*newcontent;

	p = lst;
	new = NULL;
	if (!lst || !f || !del)
		return (NULL);
	while (p)
	{
		newcontent = f(p -> content);
		node = ft_lstnew(newcontent);
		if (!node)
		{
			del(newcontent);
			ft_lstclear(&new, del);
			return (NULL);
		}
		ft_lstadd_back(&new, node);
		p = p -> next;
	}
	return (new);
}
