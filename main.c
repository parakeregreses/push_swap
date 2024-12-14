/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:48:18 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/14 00:35:25 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

void	f_plus2(int content)
{
	content = content + 2;
}

int	main(int argc, char **argv)
{
	int			i;
	t_listint	*pilea;
	t_listint	*pileb;

	if (argc == 1)
		return (0);
	i = 1;
	pilea = ft_lstintnew(atoi(argv[1]));
	pileb = ft_lstintnew(i);
	while (i < argc)
	{
		if (ft_ps_parsing(argv[i], pilea) == 0)
			return (0);
		i++;
		if (i < argc)
		{
			ft_lstintadd_back(&pilea, ft_lstintnew(atoi(argv[i])));
			ft_lstintadd_back(&pileb, ft_lstintnew(i + 7));
		}
	}
	print_both_lstint(pilea, pileb);
	ft_rra(&pilea);
	print_both_lstint(pilea, pileb);
	ft_lstintclear(&pilea, NULL);
	ft_lstintclear(&pileb, NULL);
	return (0);
}
