/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pb.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:49:35 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/14 00:46:28 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pb(t_listint **pilea, t_listint **pileb)
{
	t_listint	*elem1a;

	if (pilea == NULL || pileb == NULL)
		return ;
	if (*pilea != NULL)
	{
		if (*pileb == NULL)
			*pileb = ft_lstintnew((*pilea)->content);
		else
			ft_lstintadd_front(pileb, ft_lstintnew((*pilea)->content));
		elem1a = *pilea;
		*pilea = (*pilea)->next;
		ft_lstintdelone(elem1a, NULL);
	}
	write(1, "pb\n", 3);
}
