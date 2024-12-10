/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:11:46 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/10 22:09:31 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stddef.h>
# include <unistd.h>
# include <stdio.h>
# include "libft.h"

typedef struct s_listint
{
	int					content;
	struct s_listint	*next;
}					t_listint;

int		ft_parsing_otherchar(char *s);
int		ft_ps_parsing(char *s, t_listint *lst);
int		ft_intoverflow(char *s);
int		is_in_lstint(int i, t_listint *lst);
void	ft_sa(t_list *pilea);
void	ft_sb(t_list *pileb);
void	ft_ss(t_list *pilea, t_list *pileb);
void	ft_pa(t_list *pilea, t_list *pileb);
void	ft_pb(t_list **pilea, t_list **pileb);

void		print_lstint(t_listint *lst);
t_listint	*ft_lstintnew(int content);
t_listint	*ft_lstintlast(t_listint *lst);
void		ft_lstintadd_back(t_listint **lst, t_listint *new);

#endif