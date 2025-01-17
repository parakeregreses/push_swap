/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:11:46 by jlaineb           #+#    #+#             */
/*   Updated: 2025/01/14 21:58:30 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stddef.h>
# include <unistd.h>
# include <stdio.h>
# include "libft/libft.h"

typedef struct s_listint
{
	int					content;
	struct s_listint	*next;
}						t_listint;

int				ft_parsing_otherchar(char *s);
int				ft_ps_parsing(char *s, t_listint *lst);
int				ft_intoverflow(char *s);
int				is_in_lstint(int i, t_listint *lst);
t_listint		*ft_lstintnew(int content);
t_listint		*ft_lstintlast(t_listint *lst);
void			ft_lstintadd_back(t_listint **lst, t_listint *new);
int				ft_lstintsize(t_listint *lst);
void			ft_lstintdelone(t_listint *lst, void (*del)(int));
void			ft_lstintadd_front(t_listint **lst, t_listint *new);
void			ft_lstintclear(t_listint **lst, void (*del)(int));
void			ft_sa(t_listint *pilea);
void			ft_sb(t_listint *pileb);
void			ft_ss(t_listint *pilea, t_listint *pileb);
void			ft_pa(t_listint **pileb, t_listint **pilea);
void			ft_pb(t_listint **pilea, t_listint **pileb);
void			ft_ra(t_listint **pile);
void			ft_rb(t_listint **pile);
void			ft_rr(t_listint **pilea, t_listint **pileb);
void			ft_rra(t_listint **pile);
void			ft_rrb(t_listint **pile);
void			ft_rrr(t_listint **pilea, t_listint **pileb);
void			ft_radix(t_listint **pilea, t_listint **pileb, int shift);
int				ft_is_sorted(t_listint *pilea);
int				ft_is_reverse_sorted(t_listint *pilea);
void			ft_backa(t_listint **pilea, t_listint **pileb);
void			ft_radix2(t_listint **pileb, t_listint **pilea, int shift);
int				ft_findmax(t_listint *pilea);
int				ft_findmin_not_normal(t_listint *pilea, int *tabint, int elem);
t_listint		*ft_normal(t_listint **pile, int **tabint, int j, int size);
int				ft_normalisation(t_listint **pile);
int				ft_is_in_tab(int number, int *tabint, int n);
void			ft_sort3(t_listint **pilea);
t_listint		**ft_sort3_v5(t_listint **pilea);
void			ft_sort5(t_listint **pilea, t_listint **pileb);
int				ft_parse(t_listint **pilea, int argc, char **argv);
void			ft_clearbothlist(t_listint **pilea, t_listint **pileb);
void			ft_clear_and_exit(t_listint **pilea, t_listint **pileb);

#endif