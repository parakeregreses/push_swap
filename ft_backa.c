/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_backa.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/16 23:44:49 by jlaineb           #+#    #+#             */
/*   Updated: 2024/12/16 23:46:48 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_backa(t_listint **pilea, t_listint **pileb)
{
	while (*pileb != NULL)
		ft_pa(pileb, pilea);
}