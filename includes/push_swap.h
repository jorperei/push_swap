/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:27:47 by jorperei          #+#    #+#             */
/*   Updated: 2026/12/11 20:03:29 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"
# include <fcntl.h>

typedef struct s_node
{
	struct s_node	*next;
	struct s_node	*prev;
	int				content;
	int				index;
}	t_node;

typedef struct s_stack
{
	t_node	*sa;
	t_node	*sb;
	int		size;
}	t_stack;

t_node		*node_new(int value);
t_node		*node_last(t_node *head);
void		node_add_back(t_node **head, t_node *new);
int			is_duplicate(t_node *head, int value);
void		free_nodes(t_node **head);

int			fill_node(t_node **head, int ac, char **av);
int			process_arg(t_node **head, char *arg);
int			add_number(t_node **head, char *str);
void		free_split(char **split);

int			is_valid_num(char *str);
long		ft_atol(const char *str);

int			disorder(t_node **s);
int			stack_size(t_node **s);

#endif