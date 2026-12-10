/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:50:25 by jorperei          #+#    #+#             */
/*   Updated: 2026/12/10 21:17:26 by jorperei         ###   ########.fr       */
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