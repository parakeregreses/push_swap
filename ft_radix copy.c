/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_radix copy.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 20:51:31 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/16 21:32:39 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_radix2(t_listint **pilea, t_listint **pileb)
{
	while((*pilea)->next != NULL)
	{
		if ((*pilea)->content & 0b1)
		{
			printf("pileacontent = %d\n", (*pilea)->content);
			ft_pb(pilea, pileb);
		}
		else
		{
			
			*pilea = (*pilea)->next;
	}
}
