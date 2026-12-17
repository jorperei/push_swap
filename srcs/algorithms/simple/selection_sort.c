/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fedacax <fedacax@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 21:32:40 by fedacax           #+#    #+#             */
/*   Updated: 2026/12/17 17:11:43 by fedacax          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min(t_stack *stack)
{
	t_node	*aux;
	int		little;
	int		i_little;
	int		i;

	aux = stack->sa;
	little = INT_MAX;
	i_little = 0;
	i = 0;
	while (aux)
	{
		if (aux->content < little)
		{
			little = aux->content;
			i_little = i;
		}
		i++;
		aux = aux->next;
	}
	return (i_little);
}

void	rotate_mim_to_top(t_stack *stack)
{
	int	i_target;

	i_target = find_min(stack);
	while (i_target > 0 && i_target < stack->size)
	{
		if (i_target < (stack->size / 2))
		{
			ra(stack);
			i_target--;
		}
		else
		{
			rra(stack);
			i_target++;
		}
	}
}

void	selection_sort(t_stack *stack)
{
	if (stack->size == 2)
		sa(stack);
	if (stack->size == 3)
		sort_three(stack);
	while (stack->size > 3)
	{
		rotate_mim_to_top(stack);
		pb(stack);
		stack->size--;
	}
	sort_three(stack);
	while (stack->sb)
		pa(stack);
}
