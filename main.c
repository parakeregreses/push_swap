/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:48:18 by jlaineb           #+#    #+#             */
/*   Updated: 2025/01/12 21:03:01 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

int	main(int argc, char **argv)
{
	int			i;
	t_listint	*pilea;
	t_listint	*pileb;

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
	ft_normalisation(&pilea);
	if (argc == 6)
		ft_sort5(&pilea, &pileb);
	if (argc == 4)
		ft_sort3(&pilea);
	print_both_lstint(pilea, pileb);
	i = 0;
	while (!ft_is_sorted(pilea))
	{
		ft_radix(&pilea, &pileb, i);
		print_both_lstint(pilea, pileb);
		i++;
	}
	// print_both_lstint(pilea, pileb);
	ft_lstintclear(&pilea, NULL);
	ft_lstintclear(&pileb, NULL);
}
