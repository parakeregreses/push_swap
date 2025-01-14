/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pa.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:49:35 by jlaineb           #+#    #+#             */
/*   Updated: 2025/01/14 21:59:16 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pa(t_listint **pileb, t_listint **pilea)
{
	t_listint	*elem;
	t_listint	*elem1b;

	if (pilea == NULL || pileb == NULL || *pileb == NULL)
		return ;
	if (*pilea == NULL)
	{
		*pilea = ft_lstintnew((*pileb)->content);
		if (*pilea == NULL)
			ft_clear_and_exit(pilea, pileb);
	}
	else
	{
		elem = ft_lstintnew((*pileb)->content);
		if (!elem)
			ft_clear_and_exit(pilea, pileb);
		ft_lstintadd_front(pilea, elem);
	}
	elem1b = *pileb;
	*pileb = (*pileb)->next;
	ft_lstintdelone(elem1b, NULL);
	write(1, "pa\n", 3);
}
