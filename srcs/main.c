/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:27:04 by fedacax           #+#    #+#             */
/*   Updated: 2026/12/09 18:48:09 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

int	main(int ac, char *av[])
{
	t_stack	*a;
	t_stack	*ahead;
	
	a = NULL;
	if (!fill_stack(&a, ac, av))
	{
		ft_putendl_fd("Error", 2);
		return (1);
	}
	ahead = a;
	while (a != NULL)
	{
		printf("%d\n", a->value);
		a = a->next;
	}
	free_stack(&ahead);
	return (0);
}