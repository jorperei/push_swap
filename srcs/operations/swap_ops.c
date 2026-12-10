/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:49:28 by jorperei          #+#    #+#             */
/*   Updated: 2026/12/10 21:18:21 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_node **s)
{
	t_node	*temp;
	
	if (!s || !(*s) || !(*s)->next)
		return ;
	temp = NULL;
	temp = (*s)->next;
	(*s)->next = temp->next;
	temp->next = *s;
	(*s) = temp;
	fix_list(s);
}