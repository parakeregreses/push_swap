/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rb.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/14 00:19:24 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/14 00:19:33 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rb(t_listint **pile)
{
	t_listint	*elem;

	if (pile == NULL)
		return ;
	if (ft_lstintsize(*pile) >= 2)
	{
		elem = *pile;
		*pile = (*pile)->next;
		ft_lstintadd_back(pile, elem);
	}
	write(1, "rb\n", 3);
}
