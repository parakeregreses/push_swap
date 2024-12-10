/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_lst_str.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:47:00 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/10 21:30:19 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

void	print_lst_str(t_list *lst)
{
	if (lst == NULL)
		printf("NULL\n");
	if (lst != NULL)
	{
		while ((*lst).next != NULL)
		{
			printf("%s\n", (char *) lst->content);
			lst = (*lst).next;
		}
		printf("%s\n", (char *) lst->content);
	}
}
