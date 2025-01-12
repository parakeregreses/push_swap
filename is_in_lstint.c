/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_in_lst.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:10:43 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/10 22:08:11 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_in_lstint(int i, t_listint *lst)
{
	if (lst == NULL)
		return (1);
	while ((*lst).next != NULL)
	{
		if (lst->content == i)
		{
			write(1, "Error\n", 6);
			return (0);
		}
		lst = (*lst).next;
	}
	return (1);
}
