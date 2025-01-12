/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rrr.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/14 23:10:28 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/16 21:19:23 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rrr(t_listint **pilea, t_listint **pileb)
{
	t_listint	*lastelem;
	t_listint	*firstelem;

	if (pilea == NULL || pileb == NULL || *pilea == NULL || *pileb == NULL)
		return ;
	lastelem = ft_lstintlast(*pilea);
	firstelem = *pilea;
	while ((*pilea)->next->next != NULL)
		*pilea = (*pilea)->next;
	(*pilea)->next = NULL;
	ft_lstintadd_front(&firstelem, lastelem);
	*pilea = firstelem;
	lastelem = ft_lstintlast(*pileb);
	firstelem = *pileb;
	while ((*pileb)->next->next != NULL)
		*pileb = (*pileb)->next;
	(*pileb)->next = NULL;
	ft_lstintadd_front(&firstelem, lastelem);
	*pileb = firstelem;
	write(1, "rrr\n", 4);
}
