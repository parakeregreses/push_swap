/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_radix.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 20:51:31 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/20 22:26:22 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void	ft_radix(t_listint **pilea, t_listint **pileb, int shift)
{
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
