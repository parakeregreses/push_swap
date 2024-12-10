/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parsing_otherchar.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:08:56 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/04 00:10:35 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_parsing_otherchar(char *s)
{
	int	i;

	i = 0;
	if (s[0] == '-' && s[1] == '\0')
	{
		write(1, "Error\n", 6);
		return (0);
	}
	if (s[0] == '-')
		i++;
	while (s[i] != '\0')
	{
		if (ft_isdigit(s[i]) == 0)
		{
			write(1, "Error\n", 6);
			return (0);
		}
		i++;
	}
	return (1);
}
