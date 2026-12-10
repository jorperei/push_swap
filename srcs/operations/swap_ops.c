/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_ops.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fedacax <fedacax@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 16:49:28 by jorperei          #+#    #+#             */
/*   Updated: 2026/12/10 22:16:38 by fedacax          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_node **s)
{
	t_node	*temp;

	if (!s || !(*s) || !(*s)->next)
		return ;
	temp = NULL;
	temp = (*s)->next;
	(*s)->next = temp->next;
	temp->next = *s;
	(*s) = temp;
	fix_list(s);
}
