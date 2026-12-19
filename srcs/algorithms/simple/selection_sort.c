/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fedacax <fedacax@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 21:32:40 by fedacax           #+#    #+#             */
/*   Updated: 2026/12/19 14:02:24 by fedacax          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min_index(t_stack *stack)
{
	t_node	*node;
	int		min;
	int		min_index;
	int		i;

	node = stack->sa;
	min = node->content;
	min_index = 0;
	i = 0;
	while (node)
	{
		if (node->content < min)
		{
			min = node->content;
			min_index = i;
		}
		node = node->next;
		i++;
	}
	return (min_index);
}

void	rotate_min_to_top(t_stack *stack)
{
	int	index;

	index = find_min_index(stack);
	while (index > 0 && index < stack->size)
	{
		if (index < (stack->size / 2))
		{
			ra(stack);
			index--;
		}
		else
		{
			rra(stack);
			index++;
		}
	}
}

void	selection_sort(t_stack *stack)
{
	if (stack->size == 2)
	{
		sa(stack);
		return ;
	}
	while (stack->size > 3)
	{
		rotate_min_to_top(stack);
		pb(stack);
		stack->size--;
	}
	sort_three(stack);
	while (stack->sb)
		pa(stack);
}
