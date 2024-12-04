/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sa.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:22:04 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/04 00:47:48 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sa(t_list *pilea)
{
	void	*elem1;
	void	*elem2;

	if (ft_lstsize(pilea) >= 2)
	{
		elem1 = pilea->content;
		elem2 = (pilea->next)->content;
		(pilea->next)->content = elem1;
		pilea->content = elem2;
	}
	write(1, "sa\n", 3);
}
