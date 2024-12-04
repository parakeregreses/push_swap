/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ps_parsing.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:09:15 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/04 00:10:00 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_ps_parsing(char *s, t_list *lst)
{
	if (ft_parsing_otherchar(s) == 0)
		return (0);
	if (ft_intoverflow(s) == 0)
		return (0);
	if (is_in_lst(s, lst) == 0)
		return (0);
	return (1);
}
