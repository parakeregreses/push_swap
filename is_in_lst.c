/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_in_lst.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:10:43 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/04 00:11:31 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_in_lst(void *s, t_list *lst)
{
	if (lst == NULL)
		return (1);
	while ((*lst).next != NULL)
	{
		if (!ft_strcmp(lst->content, s))
		{
			write(1, "Error\n", 6);
			return (0);
		}
		lst = (*lst).next;
	}
	return (1);
}
