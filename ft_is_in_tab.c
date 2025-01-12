/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_in_tab.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/18 14:41:05 by jlaineb           #+#    #+#             */
/*   Updated: 2025/01/12 21:32:41 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_is_in_tab(int number, int *tabint, int n)
{
	int	i;

	if (tabint == NULL)
		return (0);
	i = 0;
	while (i < n)
	{
		if (number == tabint[i])
			return (1);
		i++;
	}
	return (0);
}
