/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:27:04 by fedacax           #+#    #+#             */
/*   Updated: 2026/12/11 20:18:50 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int	main(int ac, char *av[])
{
	t_stack	stacks;
	t_node	*temp;
	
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
	printf ("Disorder: %i\n\n", disorder(&temp));
	while (temp != NULL)
	{
		printf("Stack antes: %d\n", temp->content);
		temp = temp->next;
	}
	printf("\n");
	swap(&stacks.sa);
	temp = stacks.sa;
	while (temp != NULL)
	{
		printf("Stack depois: %d\n", temp->content);
		temp = temp->next;
	}
	free_nodes(&stacks.sa);
	return (0);
}
