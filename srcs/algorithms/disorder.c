/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:34:47 by jorperei          #+#    #+#             */
/*   Updated: 2026/12/18 18:51:18 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void select_sort(t_stack *stacks)
{
	stacks->bench.disorder = disorder(&stacks->sa);
	stacks->size = stack_size(&stacks->sa);
	if (stacks->bench.disorder <= 0.0 || stacks->size < 2)
		return ;
	if (stacks->size == 2)
	{
		sa(stacks);
		return ;
	}
	if (stacks->has_strategy && stacks->strategy != ADAPTIVE)
	{
		if (stacks->strategy == SIMPLE)
			printf("todo: selection_sort");
		else if (stacks->strategy == MEDIUM)
			printf("todo: chunk_sort");
		else if (stacks->strategy == COMPLEX)
			printf("todo: radix sort");
		return ;
	}
	if (stacks->bench.disorder < 0.2)
		printf("todo: selection_sort");
	else if (stacks->bench.disorder >= 0.5)
		printf("todo: radix sort");
	else 
		printf("todo: chunk_sort");
}

int	stack_size(t_node **s)
{
	unsigned int	i;
	t_node			*temp;
	i = 0;
	temp = (*s);
	while (temp)/* --- desorder --- */
	{
		temp = temp->next;
		i++;
	}
	return (i);
}
double	disorder(t_node **s)
{
	double	mistakes;
	double	total_pairs;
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
	return (mistakes / total_pairs);
}
