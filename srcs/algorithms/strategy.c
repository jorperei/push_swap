/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fedacax <fedacax@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 13:48:42 by fedacax           #+#    #+#             */
/*   Updated: 2026/12/20 18:47:03 by fedacax          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	choose_strategy(t_stack *stacks)
{
	t_strat	strategy;

	strategy = stacks->strategy;
	if (strategy == ADAPTIVE)
		strategy = pick_by_disorder(stacks->bench.disorder);
	run_sort(stacks, strategy);
}

t_strat	pick_by_disorder(float disorder)
{
	if (disorder < 0.2)
		return (SIMPLE);
	if (disorder < 0.5)
		return (MEDIUM);
	return (COMPLEX);
}

void	run_sort(t_stack *stacks, t_strat strat)
{
	if (strat == SIMPLE)
		selection_sort(stacks);
	if (strat == MEDIUM)
		chunk_sort(stacks);
	if (strat == COMPLEX)
		printf("todo: radix_sort");
	set_bench_info(stacks, strat);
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
