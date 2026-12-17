/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fedacax <fedacax@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:27:04 by fedacax           #+#    #+#             */
/*   Updated: 2026/12/17 14:17:59 by fedacax          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_both_stacks(t_stack *stacks, char *label)
{
	t_node	*temp;
	int		sum;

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
	sum = 0;
	for (int i = 0; i < 11; i++)
		sum += stacks->bench.moves[i];
	printf("Ops count: %i\n", sum);
}

void	ft_test_print(t_stack *stacks)
{
	printf("\ndisorder is: %f\n", stacks->bench.disorder);
	printf("Strat is: %u\n", stacks->strategy);
	printf("Bench mode: %u\n", stacks->bench.display);
	printf("Stack size: %i\n", stacks->size);
	print_both_stacks(stacks, "Before");

	print_both_stacks(stacks, "After");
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
	if (stacks.bench.disorder > 0.0)
	{
		if (stacks.size == 2)
			sa(&stacks);
		else if (stacks.size == 3 && stacks.strategy == ADAPTIVE)
			sort_three_args(&stacks);
		else
			select_sort(&stacks);
	}
	ft_test_print(&stacks);
	free_nodes(&stacks.sa);
	free_nodes(&stacks.sb);
	return (0);
}
