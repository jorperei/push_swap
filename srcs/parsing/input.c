/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fedacax <fedacax@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:49:04 by fedacax           #+#    #+#             */
/*   Updated: 2026/12/07 19:35:25 by fedacax          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_parse_input(char *av[], int ac)
{
	if (ac == 1 || !av[1][0])
		ft_perror();
	if (!ft_parse_nbr(av))
		ft_perror();
}

int	ft_parse_nbr(char *av[])
{
	int	i;
	int	j;

	i = 1;
	while (av[i])
	{
		j = 0;
		while (av[i][j])
		{
			if (!ft_valid_char(av[i][j]))
				return (0);
			if ((av[i][j] == '+' || av[i][j] == '-')
					&& !ft_isdigit(av[i][j + 1]))
				return (0);
			if (ft_isdigit(av[i][j]) && (!ft_isdigit(av[i][j + 1])
					&& !ft_isspace(av[i][j + 1]) && av[i][j + 1]))
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}
