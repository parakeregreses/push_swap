/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sb.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:22:04 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/04 00:47:39 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sb(t_list *pileb)
{
	void	*elem1;
	void	*elem2;

	if (ft_lstsize(pileb) >= 2)
	{
		elem1 = pileb->content;
		elem2 = (pileb->next)->content;
		(pileb->next)->content = elem1;
		pileb->content = elem2;
	}
	write(1, "sb\n", 3);
}
