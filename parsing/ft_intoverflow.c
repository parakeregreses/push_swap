/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_intoverflow.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:10:24 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/04 00:12:03 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_intoverflow_next_next(char *s, int i)
{
	if (s[i] > (6 + '0'))
		return (0);
	if (s[i] < (6 + '0'))
		return (1);
	i++;
	if (s[i] > (4 + '0'))
		return (0);
	if (s[i] < (4 + '0'))
		return (1);
	i++;
	if (s[0] == '-')
	{
		if (s[i] > (8 + '0'))
			return (0);
		if (s[i] <= (8 + '0'))
			return (1);
	}
	if (s[i] > (7 + '0'))
		return (0);
	if (s[i] <= (7 + '0'))
		return (1);
	else
		return (0);
}

int	ft_intoverflow_next(char *s, int i)
{
	if (s[i] > (7 + '0'))
		return (0);
	if (s[i] < (7 + '0'))
		return (1);
	i++;
	if (s[i] > (4 + '0'))
		return (0);
	if (s[i] < (4 + '0'))
		return (1);
	i++;
	if (s[i] > (8 + '0'))
		return (0);
	if (s[i] < (8 + '0'))
		return (1);
	i++;
	if (s[i] > (3 + '0'))
		return (0);
	if (s[i] < (3 + '0'))
		return (1);
	i++;
	return (ft_intoverflow_next_next(s, i));
}

int	ft_intoverflow(char *s)
{
	int	i;

	if (ft_strlen(s) < 10)
		return (1);
	if (ft_strlen(s) > 10 && s[0] != '-')
		return (0);
	i = 0;
	if (s[0] == '-')
		i++;
	if (s[i] > (2 + '0'))
		return (0);
	if (s[i] < (2 + '0'))
		return (1);
	i++;
	if (s[i] > (1 + '0'))
		return (0);
	if (s[i] < (1 + '0'))
		return (1);
	i++;
	if (s[i] > (4 + '0'))
		return (0);
	if (s[i] < (4 + '0'))
		return (1);
	i++;
	return (ft_intoverflow_next(s, i));
}
