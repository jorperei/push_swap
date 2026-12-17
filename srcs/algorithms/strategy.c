/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fedacax <fedacax@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 13:48:42 by fedacax           #+#    #+#             */
/*   Updated: 2026/12/17 14:17:32 by fedacax          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void select_sort(t_stack *stacks)
{
	if (stacks->has_strategy && stacks->strategy != ADAPTIVE)
	{
		if (stacks->strategy == SIMPLE)
			printf("todo: selection_sort");
		else if (stacks->strategy == MEDIUM)
			printf("todo: chunk_sort");
		else if (stacks->strategy == COMPLEX)
			printf("todo: radix_sort");
		return ;
	}
	if (stacks->bench.disorder < 0.2)
		printf("todo: selection_sort");
	else if (stacks->bench.disorder < 0.5)
		printf("todo: chunk_sort");
	else
		printf("todo: radix_sort");
}

int	stack_size(t_node **s)
{
	unsigned int	i;
	t_node			*temp;
	i = 0;
	temp = (*s);
	while (temp)
	{
		temp = temp->next;
		i++;
	}
	return (i);
}
double	disorder(t_node **s)
{
	unsigned int	mistakes;
	unsigned int	total_pairs;
	t_node			*temp;
	t_node			*trav;
	
	if (!s || !(*s) || !(*s)->next)
		return (-1);
	temp = NULL;
	trav = NULL;
	temp = (*s);
	mistakes = 0;
	total_pairs = stack_size(s) * (stack_size(s) - 1) / 2;
	while (temp)
	{	
		trav = temp->next;
		while (trav)
		{
			if (temp->content > trav->content)
				mistakes += 1;
			trav = trav->next;
		}
		temp = temp->next;
	}
	return ((double)mistakes / total_pairs);
}
