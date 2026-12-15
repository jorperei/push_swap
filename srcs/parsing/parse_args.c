/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fedacax <fedacax@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:22:12 by jorperei          #+#    #+#             */
/*   Updated: 2026/12/15 22:28:19 by fedacax          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	add_number(t_node **stack, char *str)
{
	long	j;
	t_node	*newnode;

	if (!is_valid_num(str))
		return (0);
	j = ft_atol(str);
	if (j < INT_MIN || j > INT_MAX)
		return (0);
	if (is_duplicate(*stack, (int)j))
		return (0);
	newnode = node_new((int)j);
	if (!newnode)
	{
		free(newnode);
		return (0);
	}
	node_add_back(stack, newnode);
	return (1);
}

void	free_split(char **split)
{
	int	i;

	i = 0;
	if (!split)
		return ;
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	free(split);
	return ;
}

int	process_arg(t_node **node, char *arg)
{
	int		i;
	char	**ret;

	ret = ft_split(arg, ' ');
	if (!ret || ret[0] == NULL)
	{
		free_split(ret);
		return (0);
	}
	i = 0;
	while (ret[i])
	{
		if (!add_number(node, ret[i]))
		{
			free_split(ret);
			return (0);
		}
		i++;
	}
	free_split(ret);
	return (1);
}

int	fill_node(t_stack *stacks, int ac, char **av)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (av[i][0] == '-' && av[i][1] == '-')
		{
			if (stacks->sa || !flag_selector(stacks, av[i]))
			{
				free_nodes(&stacks->sa);
				return (0);
			}
		}
		else if (!process_arg(&stacks->sa, av[i]))
		{
			free_nodes(&stacks->sa);
			return (0);
		}
		i++;
	}
	if (!stacks->sa)
		return (0);
	fix_list(&stacks->sa);
	return (1);
}
