/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fedacax <fedacax@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 19:50:39 by fedacax           #+#    #+#             */
/*   Updated: 2026/12/15 19:59:34 by fedacax          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	flag_selector(t_stack *stack, char *av)
{
	if (!ft_strncmp(av, "--bench", 8))
	{
		if (stack->bench.display)
			return (0);
		stack->bench.display = 1;
		return (1);
	}
	if (!ft_strncmp(av, "--adaptive", 11))
		return (set_strat(stack, ADAPTIVE));
	if (!ft_strncmp(av, "--simple", 9))
		return (set_strat(stack, SIMPLE));
	if (!ft_strncmp(av, "--medium", 9))
		return (set_strat(stack, MEDIUM));
	if (!ft_strncmp(av, "--complex", 10))
		return (set_strat(stack, COMPLEX));
	return (0);
}

int	set_strat(t_stack *stack, t_strategy strat)
{
	if (stack->has_strategy)
		return (0);
	stack->strategy = strat;
	stack->has_strategy = 1;
	return (1);
}
