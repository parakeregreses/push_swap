/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pa.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:49:35 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/10 22:35:17 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pa(t_listint *pilea, t_listint *pileb)
{
	if (pileb != NULL)
	{
		if (pilea == NULL)
			pilea = ft_lstintnew(pileb->content);
		// else
		// 	ft_lstintadd_front(&pilea, pileb);
	}
	write(1, "pa\n", 3);
}
