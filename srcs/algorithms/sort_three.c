/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fedacax <fedacax@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:05:03 by jorperei          #+#    #+#             */
/*   Updated: 2026/12/17 15:27:34 by fedacax          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack *stack)
{
	int	one;
	int	two;
	int	three;

	if (!stack || stack->size != 3 || stack->bench.disorder == 0)
		return ;
	one = stack->sa->content;
	two = stack->sa->next->content;
	three = stack->sa->next->next->content;
	if (one > two && one > three)
		ra(stack);
	else if (two > one && two > three)
		rra(stack);
	if (stack->sa->content > stack->sa->next->content)
		sa(stack);
}
/* 
Maior no topo? Manda-o para o fim com ra.
Maior no meio? Manda-o para o fim com rra.
Maior no fim? Não faz nada.
*/
