/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pb.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:49:35 by jlaineb           #+#    #+#             */
/*   Updated: 2025/01/14 22:02:57 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pb(t_listint **pilea, t_listint **pileb)
{
	t_listint	*elem;
	t_listint	*elem1a;

	if (pilea == NULL || pileb == NULL || *pilea == NULL)
		return ;
	if (*pileb == NULL)
	{
		*pileb = ft_lstintnew((*pilea)->content);
		if (*pileb == NULL)
			ft_clear_and_exit(pilea, pileb);
	}
	else
	{
		elem = ft_lstintnew((*pilea)->content);
		if (!elem)
			ft_clear_and_exit(pilea, pileb);
		ft_lstintadd_front(pileb, elem);
	}
	elem1a = *pilea;
	*pilea = (*pilea)->next;
	ft_lstintdelone(elem1a, NULL);
	write(1, "pb\n", 3);
}
