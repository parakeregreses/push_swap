/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rra.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/14 00:28:57 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/14 00:44:58 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rra(t_listint **pile)
{
	t_listint	*lastelem;
	// t_listint	*firstelem;

	if (pile == NULL)
		return ;
	lastelem = ft_lstintlast(*pile);
	// firstelem = *pile;
	while ((*pile)->next->next != NULL)
		*pile = (*pile)->next;
	(*pile)->next = NULL;
	ft_lstintadd_front(pile, lastelem);
	write(1, "rra\n", 4); 
}