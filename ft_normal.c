/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_normal.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/18 14:35:44 by jlaineb           #+#    #+#             */
/*   Updated: 2025/01/12 21:32:04 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_listint	*ft_normal(t_listint **pile, int **tabint, int elem, int sizepile)
{
	int			min;
	int			i;
	t_listint	*front;

	front = *pile;
	min = ft_findmin_not_normal(*pile, *tabint, elem);
	i = 0;
	while (i < sizepile)
	{
		if ((*pile)->content == min && !ft_is_in_tab(i, *tabint, elem))
		{
			(*pile)->content = elem;
			(*tabint)[elem] = i;
			return (front);
		}
		i++;
		(*pile) = (*pile)->next;
	}
	return (front);
}
