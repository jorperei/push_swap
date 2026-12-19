/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fedacax <fedacax@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 21:35:01 by fedacax           #+#    #+#             */
/*   Updated: 2026/12/19 16:59:08 by fedacax          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_max_index(t_node *sb, int max)
{
	int	max_index;

	max_index = 0;
	while (sb)
	{
		if (sb->final_index == max)
			return (max_index);
		max_index++;
		sb = sb->next;
	}
	return (max_index);
}

void	push_back_to_a(t_stack *stacks)
{
	int	max;
	int	max_index;

	max = stacks->size - 1;
	while (stacks->sb)
	{
		max_index = find_max_index(stacks->sb, max);
		if (max_index <= ((max + 1) / 2))
		{
			while (stacks->sb->final_index != max)
				rb(stacks);
		}
		else
		{
			while (stacks->sb->final_index != max)
				rrb(stacks);
		}
		pa(stacks);
		max--;
	}
}

void	push_chunks_to_b(t_stack *stacks)
{
	int	chunk;
	int	i;

	chunk = 15;
	if (stacks->size > 100)
		chunk = 35;
	i = 0;
	while (stacks->sa)
	{
		if (stacks->sa->final_index <= i)
		{
			pb(stacks);
			if (stacks->sb->next)
				rb(stacks);
			i++;
		}
		else if (stacks->sa->final_index <= (i + chunk))
		{
			pb(stacks);
			i++;
		}
		else
			ra(stacks);
	}
}

void	assign_index(t_stack *stacks)
{
	t_node	*node;
	t_node	*cmp;
	int		index;

	node = stacks->sa;
	while (node)
	{
		index = 0;
		cmp = stacks->sa;
		while (cmp)
		{
			if (node->content > cmp->content)
				index++;
			cmp = cmp->next;
		}
		node->final_index = index;
		node = node->next;
	}
}

void	chunk_sort(t_stack *stacks)
{
		if (stacks->size == 2)
			sa(stacks);
		else if (stacks->size == 3)
			sort_three(stacks);
		else
		{
			assign_index(stacks);
			push_chunks_to_b(stacks);
			push_back_to_a(stacks);
		}
}
