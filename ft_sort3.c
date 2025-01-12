/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort3.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/12 19:53:02 by jlaineb           #+#    #+#             */
/*   Updated: 2025/01/12 21:29:32 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sort3(t_listint **pilea)
{
	if ((*pilea)->content == 0)
	{
		ft_rra(pilea);
		ft_sa(*pilea);
	}
	if ((*pilea)->content == 1)
	{
		if (((*pilea)->next)->content == 0)
			ft_sa(*pilea);
		else
			ft_rra(pilea);
	}
	if ((*pilea)->content == 2)
		ft_ra(pilea);
	if ((*pilea)->content == 1)
		ft_sa(*pilea);
}
