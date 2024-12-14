/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pa.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:49:35 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/14 00:46:24 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pa(t_listint **pileb, t_listint **pilea)
{
	t_listint	*elem1b;

	if (pilea == NULL || pileb == NULL)
		return ;
	if (*pileb != NULL)
	{
		if (*pilea == NULL)
			*pilea = ft_lstintnew((*pileb)->content);
		else
			ft_lstintadd_front(pilea, ft_lstintnew((*pileb)->content));
		elem1b = *pileb;
		*pileb = (*pileb)->next;
		ft_lstintdelone(elem1b, NULL);
	}
	write(1, "pa\n", 3);
}
