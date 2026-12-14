/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fedacax <fedacax@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 20:52:09 by fedacax           #+#    #+#             */
/*   Updated: 2026/12/14 20:56:16 by fedacax          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_stack *stack)
{
	rotate(&stack->sa);
	stack->bench.moves[5]++;
	ft_putendl_fd("ra", 1);
}

void	rb(t_stack *stack)
{
	rotate(&stack->sb);
	stack->bench.moves[6]++;
	ft_putendl_fd("rb", 1);
}

void	rr(t_stack *stack)
{
	rotate(&stack->sa);
	rotate(&stack->sb);
	stack->bench.moves[7]++;
	ft_putendl_fd("rr", 1);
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
