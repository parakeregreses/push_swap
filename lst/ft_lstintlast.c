/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstintlast.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/10 22:00:59 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/10 22:19:20 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_listint	*ft_lstintlast(t_listint *lst)
{
	if (lst == NULL)
		return (NULL);
	while ((*lst).next != NULL)
	{
		lst = (*lst).next;
	}
	return (lst);
}
