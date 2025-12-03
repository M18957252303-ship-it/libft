/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lema <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 15:03:03 by lema              #+#    #+#             */
/*   Updated: 2025/11/03 15:19:14 by lema             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	t_list	*p;

	p = *lst;
	if (!lst || !new)
		return ;
	*lst = new;
	new -> next = p;
}

/*int	main(void)
{
	t_list	*s;
	t_list	*new;
	char	*c = "a";
	char	*d = "c";
	s = ft_lstnew(c);
	new =ft_lstnew(d);
	ft_lstadd_front(&s, new);
	 while (s != NULL)
	 {
        	printf("%s", (char*)s -> content);
        	if(s->next)
        	printf("->");
        	s = s->next;
	 }
}*/
