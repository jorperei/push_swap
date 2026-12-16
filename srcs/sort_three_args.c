/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three_args.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:05:03 by jorperei          #+#    #+#             */
/*   Updated: 2026/12/16 17:17:39 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three_args(t_stack *stack)
{
	int	one;
	int	two;
	int	three;

	one = stack->sa->content;
	two = stack->sa->next->content;
	three = stack->sa->next->next->content;
	if ( !stack ||stack_size(&stack->sa) != 3 || disorder(&stack->sa) == 0 )
		return ;
	if (one < two && one < three && two > three)
	{
		rra(stack);
		sa(stack);
	}
	if (one > two && one < three && two < three)
		sa(stack);
	if (one > two && one > three && two > three)
		 rra(stack);
	if (one > two && one > three && two < three)
		ra(stack);
	if (one < two && one > three && two > three)
	{
		sa(stack);
		rra(stack);
	}
}
