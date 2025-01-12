/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rr.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/14 00:20:06 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/14 00:21:45 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rr(t_listint **pilea, t_listint **pileb)
{
	t_listint	*elem;

	if (pilea == NULL || pileb == NULL)
		return ;
	if (ft_lstintsize(*pilea) >= 2)
	{
		elem = *pilea;
		*pilea = (*pilea)->next;
		ft_lstintadd_back(pilea, elem);
	}
	if (ft_lstintsize(*pileb) >= 2)
	{
		elem = *pileb;
		*pileb = (*pileb)->next;
		ft_lstintadd_back(pileb, elem);
	}
	write(1, "rr\n", 3);
}
