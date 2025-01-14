/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/12 21:03:42 by jlaineb           #+#    #+#             */
/*   Updated: 2025/01/14 22:08:10 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_parse(t_listint **pilea, int argc, char **argv)
{
	int			i;
	t_listint	*elem;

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
		{
			elem = ft_lstintnew(atoi(argv[i]));
			if (!elem)
				ft_clear_and_exit(pilea, NULL);
			ft_lstintadd_back(pilea, elem);
		}
	}
	return (1);
}
