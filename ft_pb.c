/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pb.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:49:35 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/04 01:16:56 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pb(t_list **pilea, t_list **pileb)
{
	t_list	*elem1a;
	if (*pilea != NULL)
	{
		if (*pileb == NULL)
		{
			*pileb = ft_lstnew((*pilea)->content);
			elem1a = *pilea;
			*pilea = (*pilea)->next;
			ft_lstdelone(elem1a, NULL);
		}
		else
			ft_lstadd_front(pileb, *pilea);
	}
	write(1, "pb\n", 3);
}
