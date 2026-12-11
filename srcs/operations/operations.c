/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 16:12:01 by jorperei          #+#    #+#             */
/*   Updated: 2026/12/11 17:31:50 by jorperei         ###   ########.fr       */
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

void	reverse_rotate(t_node **s)
{
	t_node *temp;
	t_node *last;
	
	if (!s || !(*s))
		return ;
	temp = NULL;
	last = node_last(*s);
	temp = (last);
	last->prev->next = NULL;
	last->next = (*s);
	(*s) = last; 
	fix_list(s);
}

void fix_list(t_node **s)
{
	t_node *prev;
	t_node *trav;

	trav = (*s);
	prev = NULL;
	while (trav)
	{
		trav->prev = prev;
		prev = trav;
		trav = trav->next;
	}
}