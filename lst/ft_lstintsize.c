/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstintsize.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/10 22:24:50 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/14 00:41:18 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_lstintsize(t_listint *lst)
{
	int	i;

	if (lst == NULL)
		return (0);
	i = 1;
	while ((*lst).next != NULL)
	{
		lst = (*lst).next;
		i++;
	}
	return (i);
}
