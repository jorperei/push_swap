/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fedacax <fedacax@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 20:50:10 by fedacax           #+#    #+#             */
/*   Updated: 2026/12/14 21:08:09 by fedacax          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_stack *stack)
{
	push(&stack->sa, &stack->sb);
	stack->bench.moves[3]++;
	ft_putendl_fd("pa", 1);
}

void	pb(t_stack *stack)
{
	push(&stack->sb, &stack->sa);
	stack->bench.moves[4]++;
	ft_putendl_fd("pb", 1);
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
