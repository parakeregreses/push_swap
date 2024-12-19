/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_radix copy.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 20:51:31 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/16 23:56:17 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_radix2(t_listint **pileb, t_listint **pilea, int shift)
{
	int	sizeb;
	int	i;

	sizeb = ft_lstintsize(*pileb);
	i = 0;
	while(i < sizeb)
	{
		if ((*pileb)->content & (0b1 << shift))
			ft_pa(pileb, pilea);
		else
			ft_rb(pileb);
		i++;
	}
	while(*pileb != NULL)
		ft_pa(pileb, pilea);
}
