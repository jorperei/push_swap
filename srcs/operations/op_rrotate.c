/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rrotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fedacax <fedacax@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 21:02:22 by fedacax           #+#    #+#             */
/*   Updated: 2026/12/14 21:11:28 by fedacax          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_stack *stack)
{
	rrotate(&stack->sa);
	stack->bench.moves[8]++;
	ft_putendl_fd("rra", 1);
}

void	rrb(t_stack *stack)
{
	rrotate(&stack->sb);
	stack->bench.moves[9]++;
	ft_putendl_fd("rrb", 1);
}

void	rrr(t_stack *stack)
{
	rrotate(&stack->sa);
	rrotate(&stack->sb);
	stack->bench.moves[10]++;
	ft_putendl_fd("rrr", 1);
}

void	rrotate(t_node **s)
{
	t_node	*last;

	if (!s || !(*s))
		return ;
	last = node_last(*s);
	last->prev->next = NULL;
	last->next = (*s);
	(*s) = last;
	fix_list(s);
}
