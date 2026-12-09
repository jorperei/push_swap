/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 17:27:04 by fedacax           #+#    #+#             */
/*   Updated: 2026/12/09 18:03:22 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

int	main(int ac, char *av[])
{
	t_stack	*a;
	t_stack	*b;
	
	/*if (ac)
		printf ("Av[1]: %s\n", av[1]);*/
	a = NULL;
	if (!fill_stack(&a, ac, av))
	{
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	while (a != NULL)
	{
		printf("%d\n", teste->value);
		teste = teste->next;
	}
	return (0);
}