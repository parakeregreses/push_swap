/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:48:18 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/04 01:16:40 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft.h"

void	print_lst(t_list *lst);

int	main(int argc, char **argv)
{
	int		i;
	t_list	*pilea;
	t_list	*pileb;
	t_list	**adr_pilea;
	t_list	**adr_pileb;

	adr_pilea = &pilea;
	adr_pileb = &pileb;
	if (argc == 1)
		return (0);
	i = 1;
	pilea = ft_lstnew(argv[1]);
	pileb = NULL;
	while (i < argc)
	{
		if (ft_ps_parsing(argv[i], pilea) == 0)
			return (0);
		i++;
		if (i < argc)
			ft_lstadd_back(&pilea, ft_lstnew(argv[i]));
	}
	print_lst(pilea);
	ft_pb(adr_pilea, adr_pileb);
	printf("print b \n");
	print_lst(*adr_pileb);
	printf("pilea\n");
	print_lst(*adr_pilea);
	ft_pb(adr_pilea, adr_pileb);
	printf("print lst \n");
	print_lst(*adr_pileb);
	printf("pilea\n");
	print_lst(*adr_pilea);
	return (0);
}
