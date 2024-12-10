/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 00:11:46 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/04 01:14:38 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stddef.h>
# include <unistd.h>
# include <stdio.h>
# include "libft.h"

int		ft_parsing_otherchar(char *s);
int		ft_ps_parsing(char *s, t_list *lst);
int		ft_intoverflow(char *s);
int		is_in_lst(void *s, t_list *lst);
void	ft_sa(t_list *pilea);
void	ft_sb(t_list *pileb);
void	ft_ss(t_list *pilea, t_list *pileb);
void	ft_pa(t_list *pilea, t_list *pileb);
void	ft_pb(t_list **pilea, t_list **pileb);

void	print_lst(t_list *lst);

#endif