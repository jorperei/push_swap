/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fedacax <fedacax@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:50:39 by fedacax           #+#    #+#             */
/*   Updated: 2026/12/15 21:00:34 by fedacax          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	flag_selector(t_stack *stacks, char *av)
{
	if (!ft_strncmp(av, "--bench", 8))
	{
		if (stacks->bench.display)
			return (0);
		stacks->bench.display = 1;
		return (1);
	}
	if (!ft_strncmp(av, "--adaptive", 11))
		return (set_strat(stacks, ADAPTIVE));
	if (!ft_strncmp(av, "--simple", 9))
		return (set_strat(stacks, SIMPLE));
	if (!ft_strncmp(av, "--medium", 9))
		return (set_strat(stacks, MEDIUM));
	if (!ft_strncmp(av, "--complex", 10))
		return (set_strat(stacks, COMPLEX));
	return (0);
}

int	set_strat(t_stack *stacks, t_strategy strat)
{
	if (stacks->has_strategy)
		return (0);
	stacks->strategy = strat;
	stacks->has_strategy = 1;
	return (1);
}
