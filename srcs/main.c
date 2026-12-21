/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:27:04 by fedacax           #+#    #+#             */
/*   Updated: 2026/12/21 17:01:11 by jorperei         ###   ########.fr       */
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
	printf("Ops count: %i\n\n", sum);
	printf("disorder is:\t%f\n", stacks->bench.disorder);
}

void	ft_test_print(t_stack *stacks)
{
	printf("\ndisorder is:\t%f\n", stacks->bench.disorder);
	printf("Stack size:\t%i\n", stacks->size);
	printf("Strat is:\t%u\n", stacks->strategy);
	printf("Bench mode:\t%u\n", stacks->bench.display);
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
	set_index(&stacks);
	selection_sort(&stacks);
	ft_test_print(&stacks);
	print_both_stacks(&stacks, "Before");
	if (stacks.bench.disorder > 0.0)
	{
		if (stacks.size == 2 && stacks.strategy == ADAPTIVE)
			sa(&stacks);
		else if (stacks.size == 3 && stacks.strategy == ADAPTIVE)
			sort_three(&stacks);
		else
			choose_strategy(&stacks);
	}
	print_both_stacks(&stacks, "After");
	free_nodes(&stacks.sa);
	free_nodes(&stacks.sb);
	return (0);
}
