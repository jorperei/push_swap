/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 21:35:44 by fedacax           #+#    #+#             */
/*   Updated: 2026/12/18 18:59:29 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	get_rank(t_node *head)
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

static void	radix_pass(t_stack *stacks, int bit)
{
	int		i;
	int		count;

	i = 0;
	count = stack_size(&stacks->sa);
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

	bits = 0;
	bit = 0;
	max = stack_size(&stacks->sa) - 1;
	while ((max >> bits) != 0)
		bits++;
	get_rank(stacks->sa);
	while (bit < bits - 1)
	{
		if (disorder(&stacks->sa) == 0.0)
			return ;
		radix_pass(stacks, bit);
		bit++;
	}
}