/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort5.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/12 20:14:09 by jlaineb           #+#    #+#             */
/*   Updated: 2025/01/12 21:33:46 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sort5(t_listint **pilea, t_listint **pileb)
{
	int	i;

	i = 0;
	while (i < 5 && ft_lstintsize(*pilea) > 3)
	{
		if ((*pilea)->content == 0 || (*pilea)->content == 1)
			ft_pb(pilea, pileb);
		else
			ft_ra(pilea);
		i++;
	}
	pilea = ft_sort3_v5(pilea);
	if ((*pileb)->content == 0)
		ft_sb(*pileb);
	ft_pa(pileb, pilea);
	ft_pa(pileb, pilea);
}
