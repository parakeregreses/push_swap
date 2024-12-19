/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_lstint.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:47:00 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/19 12:07:49 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void	print_lstint(t_listint *lst)
{
	if (lst == NULL)
		printf("NULL\n");
	write(1, "pile = ", 7);
	if (lst != NULL)
	{
		while ((*lst).next != NULL)
		{
			printf("%d, ", lst->content);
			lst = (*lst).next;
		}
		printf("%d\n", lst->content);
	}
}
