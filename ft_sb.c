/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sb.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:22:04 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/10 22:28:17 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sb(t_listint *pileb)
{
	int	elem1;
	int	elem2;

	if (ft_lstintsize(pileb) >= 2)
	{
		elem1 = pileb->content;
		elem2 = (pileb->next)->content;
		(pileb->next)->content = elem1;
		pileb->content = elem2;
	}
	write(1, "sb\n", 3);
}
