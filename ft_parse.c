/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/12 21:03:42 by jlaineb           #+#    #+#             */
/*   Updated: 2025/01/12 22:24:54 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_parse(t_listint **pilea, int argc, char **argv)
{
	int			i;

	i = 1;
	while (i < argc)
	{
		if (ft_ps_parsing(argv[i], *pilea) == 0)
		{
			ft_lstintclear(pilea, NULL);
			return (0);
		}
		i++;
		if (i < argc)
			ft_lstintadd_back(pilea, ft_lstintnew(atoi(argv[i])));
	}
	if (ft_is_sorted(*pilea))
	{
		ft_lstintclear(pilea, NULL);
		return (0);
	}
	return (1);
}
