/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_both_lstint.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:47:00 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/14 00:43:56 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void	print_lstint(t_listint *lst);

static void	print_both(t_listint *pilea, t_listint *pileb)
{
	printf("a	b\n");
	while ((*pilea).next != NULL && (*pileb).next != NULL)
	{
		printf("%d	%d\n", pilea->content, pileb->content);
		pilea = (*pilea).next;
		pileb = (*pileb).next;
	}
	printf("%d	%d\n", pilea->content, pileb->content);
	if ((*pilea).next == NULL)
	{
		while ((*pileb).next != NULL)
		{
			pileb = (*pileb).next;
			printf(" 	%d\n", pileb->content);
		}
	}
	if ((*pileb).next == NULL)
	{
		while ((*pilea).next != NULL)
		{
			pilea = (*pilea).next;
			printf("%d\n", pilea->content);
		}
	}
}

void	print_both_lstint(t_listint *pilea, t_listint *pileb)
{
	if (pilea == NULL && pileb == NULL)
	{
		printf("both lists NULL\n");
		return ;
	}
	if (pilea == NULL)
	{
		printf("a = NULL\nb\n");
		print_lstint(pileb);
		return ;
	}
	if (pileb == NULL)
	{
		printf("b = NULL\na\n");
		print_lstint(pilea);
		return ;
	}
	else
		return (print_both(pilea, pileb));
}
