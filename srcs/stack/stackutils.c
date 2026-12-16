/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stackutils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 20:30:41 by jorperei          #+#    #+#             */
/*   Updated: 2026/12/16 18:44:47 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_duplicate(t_node *node, int value)
{
	while (node != NULL)
	{
		if (node->content == value)
			return (1);
		node = node->next;
	}
	return (0);
}

t_node	*node_new(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->content = value;
	node->index = 0;
	node->next = NULL;
	return (node);
}

t_node	*node_last(t_node *head)
{
	if (!head)
		return (NULL);
	while (head->next)
		head = head->next;
	return (head);
}

void	node_add_back(t_node **head, t_node *new)
{
	t_node	*last;

	if (!head || !new)
		return ;
	if (!*head)
	{
		*head = new;
		return ;
	}
	last = node_last(*head);
	last->next = new;
	new->index = new->prev->index + 1;
}

void	free_nodes(t_node **head)
{
	t_node	*temp;
	t_node	*current;

	if (!head)
		return ;
	current = *head;
	temp = NULL;
	while (current != NULL)
	{
		temp = current->next;
		free(current);
		current = temp;
	}
	*head = NULL;
	return ;
}
