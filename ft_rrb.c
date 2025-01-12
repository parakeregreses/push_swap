/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rrb.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/14 23:09:23 by jlaineb           #+#    #+#             */
/*   Updated: 2025/01/12 21:26:06 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rrb(t_listint **pile)
{
	t_listint	*lastelem;
	t_listint	*firstelem;

	if (pile == NULL || *pile == NULL)
		return ;
	lastelem = ft_lstintlast(*pile);
	firstelem = *pile;
	while ((*pile)->next->next != NULL)
		*pile = (*pile)->next;
	(*pile)->next = NULL;
	ft_lstintadd_front(&firstelem, lastelem);
	*pile = firstelem;
	write(1, "rrb\n", 4);
}
