/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstintnew.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/10 21:58:37 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/10 22:18:04 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_listint	*ft_lstintnew(int content)
{
	t_listint	*elem;

	elem = malloc(sizeof(t_listint));
	if (!(elem))
		return (NULL);
	(*elem).content = content;
	(*elem).next = NULL;
	return (elem);
}
