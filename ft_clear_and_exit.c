/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_clear_and_exit.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/14 21:58:12 by jlaineb           #+#    #+#             */
/*   Updated: 2025/01/14 22:01:12 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_clear_and_exit(t_listint **pilea, t_listint **pileb)
{
	ft_clearbothlist(pilea, pileb);
	exit(EXIT_FAILURE);
}
