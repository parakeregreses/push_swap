/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_radix.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 20:51:31 by jlaineb           #+#    #+#             */
/*   Updated: 2025/01/12 18:57:36 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_radix(t_listint **pilea, t_listint **pileb, int shift)
{
	// printf("shift = %d\n", shift);
	int	sizea;
	int	i;

	sizea = ft_lstintsize(*pilea);
	i = 0;
	while(i < sizea)
	{
		if ((*pilea)->content & (0b1 << shift))
			ft_ra(pilea);
		else
			ft_pb(pilea, pileb);
		i++;
	}
	while(*pileb != NULL)
		ft_pa(pileb, pilea);
}
