/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jguelen <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/21 15:23:04 by jguelen           #+#    #+#             */
/*   Updated: 2024/10/22 14:10:58 by jguelen          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*Presumes lst not to be NULL*/
t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new;
	t_list	*buf;

	new = ft_lstnew(f(lst->content));
	if (new == NULL)
		return (NULL);
	buf = new;
	while (lst->next)
	{
		buf->next = ft_lstnew(f(lst->next->content));
		if (buf->next == NULL)
			return (ft_lstclear(&new, del), NULL);
		buf = buf->next;
		lst = lst->next;
	}
	return (new);
}
