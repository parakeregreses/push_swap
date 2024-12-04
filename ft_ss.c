/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ss.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:39:21 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/04 00:47:54 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_ss(t_list *pilea, t_list *pileb)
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
	if (ft_lstsize(pileb) >= 2)
	{
		elem1 = pileb->content;
		elem2 = (pileb->next)->content;
		(pileb->next)->content = elem1;
		pileb->content = elem2;
	}
	write(1, "ss\n", 3);
}
