/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sa.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:22:04 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/10 22:28:07 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sa(t_listint *pilea)
{
	int	elem1;
	int	elem2;

	if (ft_lstintsize(pilea) >= 2)
	{
		elem1 = pilea->content;
		elem2 = (pilea->next)->content;
		(pilea->next)->content = elem1;
		pilea->content = elem2;
	}
	write(1, "sa\n", 3);
}
