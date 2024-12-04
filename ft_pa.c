/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pa.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:49:35 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/04 01:17:53 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pa(t_list *pilea, t_list *pileb)
{
	if (pileb != NULL)
	{
		if (pilea == NULL)
			pilea = ft_lstnew(pileb->content);
		// else
		// 	ft_lstadd_front(&pilea, pileb);
	}
	write(1, "pa\n", 3);
}
