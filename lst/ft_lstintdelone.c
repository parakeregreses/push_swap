/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstintdelone.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/10 22:37:05 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/14 00:41:44 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_lstintdelone(t_listint *lst, void (*del)(int))
{
	if (lst != NULL)
	{
		if (del != NULL)
			del((*lst).content);
		free(lst);
	}
}
