/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstintclear.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/13 23:37:15 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/13 23:42:20 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_lstintclear(t_listint **lst, void (*del)(int))
{
	t_listint	*temp;

	if (lst != NULL)
	{
		if (*lst != NULL)
		{
			while ((*lst)->next != NULL)
			{
				temp = (*lst)->next;
				ft_lstintdelone(*lst, del);
				*lst = temp;
			}
			ft_lstintdelone(*lst, del);
		}
		*lst = NULL;
	}
}
