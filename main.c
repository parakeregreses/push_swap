/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:48:18 by jlaineb           #+#    #+#             */
/*   Updated: 2025/01/14 22:06:59 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

int	main(int argc, char **argv)
{
	int			i;
	t_listint	*pilea;
	t_listint	*pileb;

	if (argc < 4)
		return (0);
	pilea = ft_lstintnew(atoi(argv[1]));
	if (!pilea)
		ft_clear_and_exit(&pilea, NULL);
	if (ft_parse(&pilea, argc, argv) == 0)
		return (0);
	pileb = NULL;
	if (ft_normalisation(&pilea) == 0)
	{
		ft_clearbothlist(&pilea, &pileb);
		return (0);
	}
	if (argc == 6)
		ft_sort5(&pilea, &pileb);
	if (argc == 4)
		ft_sort3(&pilea);
	i = 0;
	while (!ft_is_sorted(pilea))
		ft_radix(&pilea, &pileb, i++);
	ft_clearbothlist(&pilea, &pileb);
}
