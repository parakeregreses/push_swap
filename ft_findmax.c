/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_findmax.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/17 07:00:08 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/17 07:02:22 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_findmax(t_listint **pilea)
{
	int max;

	max = 0;
	while ((*pilea)-> next != NULL)
	{
		if ((*pilea)->content > max)
			max = (*pilea)->content;
		*pilea = (*pilea)-> next;
	}
	if ((*pilea)->content > max)
		max = (*pilea)->content;
	return (max);
}