/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:22:12 by jorperei          #+#    #+#             */
/*   Updated: 2026/12/09 18:31:50 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/push_swap.h"

int	add_number(t_stack **stack, char *str)
{
	long	j;
	t_stack	*newnode;

	if (!is_valid_num(str))
		return (0);
	j = ft_atol(str);
	if (j < INT_MIN || j > INT_MAX)
		return (0);
	if (is_duplicate(*stack, (int)j))
		return (0);
	newnode = ft_stacknew((int)j);
	if (!newnode)
	{	
		free(newnode);
		return (0);
	}
	ft_stackadd_back(stack, newnode);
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
int	process_arg(t_stack **stack, char *arg)
{
	int	i;
	char **ret;

	ret = ft_split(arg, ' ');
	if (!ret || ret[0] == NULL)
	{
		free_split(ret);
		return (0);
	}
	i = 0;
	while (ret[i])
	{
		if (!add_number(stack, ret[i]))
		{
			free_split(ret);
			return (0);
		}
		i++;
	}
	free_split(ret);
	return (1);
}

int	fill_stack(t_stack **tofill, int ac, char **av)
{
	int	i;
	
	i = 1;
	while (i < ac)
	{
		if (!process_arg(tofill, av[i]))
		{
			free_stack(tofill);
			return (0);
		}
		i++;
	}
	return (1);
}

