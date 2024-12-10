/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/08 21:16:35 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/09 22:00:43 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*ft_lstcpy(t_list *lst, void (*del)(void *))
{
	t_list	*new_list;
	t_list	*new_elem;
	t_list	*start_list;

	new_list = ft_lstnew(lst->content);
	if (!new_list)
		return (NULL);
	start_list = new_list;
	while (lst->next != NULL)
	{
		lst = lst->next ;
		new_elem = ft_lstnew(lst->content);
		if (!new_elem)
		{
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		new_list->next = new_elem;
		new_list = new_list->next;
	}
	return (start_list);
}