/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fedacax <fedacax@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 16:48:31 by fedacax           #+#    #+#             */
/*   Updated: 2026/12/20 18:48:18 by fedacax          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	set_bench_info(t_stack *stacks, t_strat strat)
{
	if (strat == SIMPLE)
	{
		stacks->bench.big_o = "O(n²)";
		stacks->bench.strategy = "Simple";
	}
	else if (strat == MEDIUM)
	{
		stacks->bench.big_o = "O(n√n)";
		stacks->bench.strategy = "Medium";
	}
	else if (strat == COMPLEX)
	{
		stacks->bench.big_o = "O(n log n)";
		stacks->bench.strategy = "Complex";
	}
	if (stacks->strategy == ADAPTIVE)
		stacks->bench.strategy = "Adaptive";
}

void	print_ops(int *moves)
{
	ft_putstr_fd("[bench] sa: ", 2);
	ft_putnbr_fd(moves[0], 2);
	ft_putstr_fd(" sb: ", 2);
	ft_putnbr_fd(moves[1], 2);
	ft_putstr_fd(" ss: ", 2);
	ft_putnbr_fd(moves[2], 2);
	ft_putstr_fd(" pa: ", 2);
	ft_putnbr_fd(moves[3], 2);
	ft_putstr_fd(" pb: ", 2);
	ft_putnbr_fd(moves[4], 2);
	ft_putstr_fd("\n[bench] ra: ", 2);
	ft_putnbr_fd(moves[5], 2);
	ft_putstr_fd(" rb: ", 2);
	ft_putnbr_fd(moves[6], 2);
	ft_putstr_fd(" rr: ", 2);
	ft_putnbr_fd(moves[7], 2);
	ft_putstr_fd(" rra: ", 2);
	ft_putnbr_fd(moves[8], 2);
	ft_putstr_fd(" rrb: ", 2);
	ft_putnbr_fd(moves[9], 2);
	ft_putstr_fd(" rrr: ", 2);
	ft_putnbr_fd(moves[10], 2);
	ft_putchar_fd('\n', 2);
}

void	print_disorder(double disorder)
{
	double	val;
	int		integer_part;
	int		decimal_part;

	val = disorder * 100;
	integer_part = (int)val;
	decimal_part = (int)((val - integer_part) * 100 + 0.5);
	if (decimal_part == 100)
	{
		integer_part++;
		decimal_part = 0;
	}
	ft_putstr_fd("[bench] disorder:  ", 2);
	ft_putnbr_fd(integer_part, 2);
	ft_putchar_fd('.', 2);
	if (decimal_part < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(decimal_part, 2);
	ft_putstr_fd("%\n", 2);
}

void	benchmark(t_stack *stacks)
{
	int	i;
	int	sum;

	i = 0;
	sum = 0;
	while (i < 11)
		sum += stacks->bench.moves[i++];
	print_disorder(stacks->bench.disorder);
	ft_putstr_fd("[bench] strategy:  ", 2);
	ft_putstr_fd(stacks->bench.strategy, 2);
	ft_putstr_fd(" / ", 2);
	ft_putendl_fd(stacks->bench.big_o, 2);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(sum, 2);
	ft_putchar_fd('\n', 2);
	print_ops(stacks->bench.moves);
}
