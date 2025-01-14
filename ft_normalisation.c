/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_normalisation.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/18 14:31:31 by jlaineb           #+#    #+#             */
/*   Updated: 2025/01/12 22:34:07 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_normalisation(t_listint **pile)
{
	int	elem;
	int	sizepile;
	int	*tabint;
	int	**adr_tabint;

	elem = 0;
	sizepile = ft_lstintsize(*pile);
	tabint = malloc(sizeof(int) * sizepile);
	if (!tabint)
		return (0);
	adr_tabint = &tabint;
	while (elem < sizepile)
	{
		*pile = ft_normal(pile, adr_tabint, elem, sizepile);
		elem++;
	}
	free(tabint);
	return (1);
}
