/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_radix.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 20:51:31 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/16 21:26:54 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_radix(t_listint **pilea, t_listint **pileb)
{
	while ((*pilea)->next != NULL)
	{
		if ((*pilea)->content & 0b1)
			ft_pb(pilea, pileb);
		if ((*pilea)->content & 0b0)
		{
			ft_rb(pileb);
			ft_pb(pilea, pileb);
		}
	}
}
