/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 21:35:44 by fedacax           #+#    #+#             */
/*   Updated: 2026/12/16 20:23:13 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	get_rank(t_node *head)
{
	t_node	*trav;
	t_node	*current;
	int		rank;

	current = head;
	while (current)
	{
		rank = 0;
		trav = head;
		while(trav)
		{
			if (current->content > trav->content)
				rank++;
			trav = trav->next;
		}
		current->rank = rank;
		current = current->next;
	}
}
int	bits_needed(t_node *head)
{
	int		n;
	int		bits;
	t_node	*last;

	last = node_last(&head);
	n = last->index - 1;
	bits = 0;
	while (n)
	{
		n >>= 1;
		bits++;
	}
	return (bits);
}

void	radix_pass(t_stack *stacks, int bit)
{
	int		i;
	int		count;

	i = 0;
	count = stack_size(stacks->sa);
	get_rank(stacks->sa);
	while (i < count)
	{
		if (((stacks->sa->rank >> bit) & 1) == 0)
			pb(stacks);
		else
			ra(stacks);
		i++;
	}
	while (stacks->sb)
		pa(stacks);
}

void	radix_sort(t_stack *stacks)
{
	int	max;
	int	bits;
	int	bit;

	bit = 0;
	max = stack_size(stacks->sa) - 1;
	while ((max >> bits) != 0)
		bits++;
	while (bit < bits - 1)
	{
		if (disorder(&stacks->sa) == 0)
			return ;
		radix_pass(stacks, bit);
		bit++;
	}
}