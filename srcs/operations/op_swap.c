/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fedacax <fedacax@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 20:47:42 by fedacax           #+#    #+#             */
/*   Updated: 2026/12/15 20:26:54 by fedacax          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stack *stack)
{
	swap(&stack->sa);
	stack->bench.moves[0]++;
	ft_putendl_fd("sa", 1);
}

void	sb(t_stack *stack)
{
	swap(&stack->sb);
	stack->bench.moves[1]++;
	ft_putendl_fd("sb", 1);
}

void	ss(t_stack *stack)
{
	swap(&stack->sa);
	swap(&stack->sb);
	stack->bench.moves[2]++;
	ft_putendl_fd("ss", 1);
}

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
