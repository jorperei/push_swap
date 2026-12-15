/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fedacax <fedacax@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:27:04 by fedacax           #+#    #+#             */
/*   Updated: 2026/12/15 21:01:09 by fedacax          ###   ########.fr       */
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
	print_both_stacks(stacks, "Before");
	pb(stacks);
	pb(stacks);
	pb(stacks);
	ss(stacks);
	rr(stacks);
	rrr(stacks);
	pa(stacks);
	pa(stacks);
	pa(stacks);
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
	printf("\n");
	printf("disorder is: %f\n", stacks.bench.disorder);
	printf("Strat is: %u\n", stacks.strategy);
	printf("Bench mode: %u\n", stacks.bench.display);
	ft_test_print(&stacks);
	// todo get disorder
	// todo selec 
	free_nodes(&stacks.sa);
	free_nodes(&stacks.sb);
	return (0);
}
