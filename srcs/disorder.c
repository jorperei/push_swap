/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:34:47 by jorperei          #+#    #+#             */
/*   Updated: 2026/12/11 20:23:37 by jorperei         ###   ########.fr       */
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
	
	if (!s || !(*s) || !(*s)->next)
		return (-1);	
	temp = NULL;
	temp = (*s);
	mistakes = 0;
	total_pairs = stack_size(s) - 1;
	while (temp->next)
	{
		if (temp->content > temp->next->content)
			mistakes += 1;
		temp = temp->next;
	}
	return ((double)mistakes / total_pairs);
}