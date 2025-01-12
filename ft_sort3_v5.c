/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort3_v5.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/12 19:53:02 by jlaineb           #+#    #+#             */
/*   Updated: 2025/01/12 21:31:19 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_listint	**ft_sort3_v5(t_listint **pilea)
{
	if ((*pilea)->content == 2)
	{
		ft_rra(pilea);
		ft_sa(*pilea);
	}
	if ((*pilea)->content == 3)
	{
		if (((*pilea)->next)->content == 2)
			ft_sa(*pilea);
		else
			ft_rra(pilea);
	}
	if ((*pilea)->content == 4)
		ft_ra(pilea);
	if ((*pilea)->content == 3)
		ft_sa(*pilea);
	return (pilea);
}
