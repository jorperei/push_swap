/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:34:47 by jorperei          #+#    #+#             */
/*   Updated: 2026/12/15 16:29:22 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	stack_size(t_node **s)
{
	unsigned int	i;
	t_node			*temp;
	i = 0;
	temp = (*s);
	while (temp)
	{
		temp = temp->next;
		i++;
	}
	return (i);
}
double	disorder(t_node **s)
{
	unsigned int	mistakes;
	unsigned int	total_pairs;
	t_node			*temp;
	t_node			*trav;
	
	if (!s || !(*s) || !(*s)->next)
		return (-1);	
	temp = NULL;
	trav = NULL;
	temp = (*s);
	mistakes = 0;
	total_pairs = stack_size(s) * (stack_size(s) - 1) / 2;
	while (temp)
	{	
		trav = temp->next;
		while (trav)
		{
			if (temp->content > trav->content)
				mistakes += 1;
			trav = trav->next;
		}
		temp = temp->next;
	}
	return ((double)mistakes / total_pairs);
}
