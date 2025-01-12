/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ps_parsing.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:09:15 by jlaineb           #+#    #+#             */
/*   Updated: 2025/01/12 22:13:05 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

int	ft_ps_parsing(char *s, t_listint *lst)
{
	if (ft_parsing_otherchar(s) == 0)
		return (0);
	if (ft_intoverflow(s) == 0)
	{
		write(2, "Error\n", 6);
		return (0);
	}
	if (is_in_lstint(atoi(s), lst) == 0)
		return (0);
	return (1);
}
