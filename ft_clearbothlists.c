/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_clearbothlists.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/14 19:01:38 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/01/14 19:01:41 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_clearbothlist(t_listint **pilea, t_listint **pileb)
{
	ft_lstintclear(pilea, NULL);
	ft_lstintclear(pileb, NULL);
}
