/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fedacax <fedacax@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:27:04 by fedacax           #+#    #+#             */
/*   Updated: 2026/12/10 22:17:27 by fedacax          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int	main(int ac, char *av[])
{
	t_stack	stacks;
	t_node	*temp;
	t_node	*last;

	stacks.sa = NULL;
	stacks.sb = NULL;
	stacks.size = 0;
	if (ac < 2)
		return (0);
	if (!fill_node(&stacks.sa, ac, av))
	{
		ft_putendl_fd("Error", 2);
		return (1);
	}
	temp = stacks.sa;
	last = node_last(stacks.sa);
	while (temp != NULL)
	{
		printf("%d\n", temp->content);
		temp = temp->next;
	}
	while (last)
	{
		printf("%i\n", last->content);
		last = last->prev;
	}
	free_nodes(&stacks.sa);
	return (0);
}
