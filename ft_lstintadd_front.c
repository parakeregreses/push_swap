/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstintadd_front.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/10 22:47:39 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/14 00:41:50 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_lstintadd_front(t_listint **lst, t_listint *new)
{
	if (new != NULL && lst != NULL)
		(*new).next = *lst;
	*lst = new;
}
