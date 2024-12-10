/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main2.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:48:18 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/10 22:06:29 by jlaineb          ###   ########.fr       */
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
	// t_list	*pileb;

	if (argc == 1)
		return (0);
	i = 1;
	pilea = ft_lstintnew(atoi(argv[1]));
	// pileb = ft_lstnew("a");
	while (i < argc)
	{
		if (ft_ps_parsing(argv[i], pilea) == 0)
			return (0);
		i++;
		if (i < argc)
		{
			ft_lstintadd_back(&pilea, ft_lstintnew(atoi(argv[i])));
			// ft_lstadd_back(&pileb, ft_lstnew(&i));
		}
	}
	print_lstint(pilea);
	printf("b\n");
	// print_lst(pileb);
	// print_both_lst(pilea, pileb);
	return (0);
}
