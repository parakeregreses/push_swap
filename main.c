/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:48:18 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/16 23:56:59 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

int	main(int argc, char **argv)
{
	int			i;
	t_listint	*pilea;
	t_listint	*pileb;

	if (argc == 1)
		return (0);
	i = 1;
	pilea = ft_lstintnew(atoi(argv[1]));
	pileb = NULL;
	while (i < argc)
	{
		if (ft_ps_parsing(argv[i], pilea) == 0)
			return (0);
		i++;
		if (i < argc)
			ft_lstintadd_back(&pilea, ft_lstintnew(atoi(argv[i])));
	}
	// print_both_lstint(pilea, pileb);
	// printf("sorted = %d, reverse = %d\n", ft_is_sorted(pilea), ft_is_reverse_sorted(pilea));
	i = 0;
	while (!ft_is_sorted(pilea) && !ft_is_reverse_sorted(pilea))
	{
		ft_radix(&pilea, &pileb, i);
		i++;
		ft_radix2(&pileb, &pilea, i);
	}		
	// print_both_lstint(pilea, pileb);
	ft_lstintclear(&pilea, NULL);
	ft_lstintclear(&pileb, NULL);
	return (0);
}
