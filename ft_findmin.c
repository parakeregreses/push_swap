/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_findmin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/18 14:09:02 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/19 12:26:59 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_findmin_not_normal(t_listint *pilea, int *tabint, int elem)
{
	int min;
	int	i;

	i = 0;
	while (ft_is_in_tab(i, tabint, elem))
	{
		pilea = pilea->next;
		i++;
	}
	min = pilea->content;
	while (pilea->next != NULL)
	{
		if (pilea->content < min && !ft_is_in_tab(i, tabint, elem))
			min = pilea->content;
		pilea = pilea -> next;
		i++;
	}
	if (pilea->content < min && !ft_is_in_tab(i, tabint, elem))
		min = pilea->content;
	return (min);
}
