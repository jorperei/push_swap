/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checkutils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 20:00:23 by jorperei          #+#    #+#             */
/*   Updated: 2026/12/18 18:35:49 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	ft_atol(const char *str)
{
	int		i;
	int		sig;
	long	nb;

	i = 0;
	while ((str[i] >= 9 && str[i] <= 13) || (str[i] == 32))
		i++;
	sig = 1;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sig = -sig;
		i++;
	}
	nb = 0;
	while (ft_isdigit(str[i]))
	{
		nb = nb * 10 + (str[i] - '0');
		if (nb > INT_MAX || nb < INT_MIN)
			return (nb * sig);
		i++;
	}
	return (nb * sig);
}

int	is_valid_num(char *str)
{
	int	i;

	i = 0;
	if (!str)
		return (0);
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (str[i] == '\0')
		return (0);
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (0);
		i++;
	}
	return (1);
}
void	set_index(t_stack *stacks)
{
	t_node	*trav;
	int		i;

	i = 0;
	trav = stacks->sa;
	while (trav)
	{
		trav->index = i;
		trav = trav->next;
		i++;
	}
	trav = stacks->sb;
	i = 0;
	while (trav)
	{
		trav->index = i;
		trav = trav->next;
		i++;
	}
}