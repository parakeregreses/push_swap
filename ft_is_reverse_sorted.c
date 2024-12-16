/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_reverse_sorted.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 23:07:49 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/16 23:37:53 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_is_reverse_sorted(t_listint *pilea)
{
	while (pilea->next != NULL)
	{
		if (pilea->content < pilea->next->content)
			return (0);
		pilea = pilea->next;
	}
	return (1);
}