/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fedacax <fedacax@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:27:04 by fedacax           #+#    #+#             */
/*   Updated: 2026/12/20 18:49:15 by fedacax          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_both_stacks(t_stack *stacks, char *label)
{
	t_node	*temp;

	printf("\n=== %s ===\n", label);
	printf("Stack A: ");
	temp = stacks->sa;
	while (temp != NULL)
	{
		printf("%d ", temp->content);
		temp = temp->next;
	}
	printf("\n\nStack B: ");
	temp = stacks->sb;
	while (temp != NULL)
	{
		printf("%d ", temp->content);
		temp = temp->next;
	}
	printf("\n\n");
}

int	main(int ac, char *av[])
{
	t_stack	stacks;

	ft_bzero(&stacks, sizeof(t_stack));
	if (ac < 2)
		return (0);
	if (!fill_node(&stacks, ac, av))
	{
		ft_putendl_fd("Error", 2);
		return (1);
	}
	stacks.bench.disorder = disorder(&stacks.sa);
	stacks.size = stack_size(&stacks.sa);
	//print_both_stacks(&stacks, "Before");
	if (stacks.bench.disorder > 0.0)
	{
		if (stacks.size == 2 && stacks.strategy == ADAPTIVE)
			sa(&stacks);
		else if (stacks.size == 3 && stacks.strategy == ADAPTIVE)
			sort_three(&stacks);
		else
			choose_strategy(&stacks);
	}
	if (stacks.bench.display)
		benchmark(&stacks);
	//print_both_stacks(&stacks, "After");
	free_nodes(&stacks.sa);
	free_nodes(&stacks.sb);
	return (0);
}
