/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_ops.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fedacax <fedacax@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:50:20 by jorperei          #+#    #+#             */
/*   Updated: 2026/12/10 22:16:25 by fedacax          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate(t_node **s)
{
	t_node	*temp;
	t_node	*last;

	if (!s || !(*s))
		return ;
	temp = NULL;
	last = node_last(*s);
	temp = (*s)->next;
	(*s)->next = NULL;
	last->next = (*s);
	(*s) = temp;
	fix_list(s);
}

void	fix_list(t_node **s)
{
	t_node	*prev;
	t_node	*trav;

	trav = (*s);
	prev = NULL;
	while (trav)
	{
		trav->prev = prev;
		prev = trav;
		trav = trav->next;
	}
}
