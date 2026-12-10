/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fedacax <fedacax@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:50:25 by jorperei          #+#    #+#             */
/*   Updated: 2026/12/10 22:15:47 by fedacax          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push(t_node **one, t_node **two)
{
	t_node	*temp;

	if (!one || !two || !(*two))
		return ;
	temp = NULL;
	temp = (*two)->next;
	(*two)->next = (*one);
	(*one) = (*two);
	(*two) = temp;
	fix_list(one);
	fix_list(two);
}
