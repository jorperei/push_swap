/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fedacax <fedacax@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 18:15:53 by fedacax           #+#    #+#             */
/*   Updated: 2026/12/07 19:15:12 by fedacax          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_perror(void)
{
	ft_putendl_fd("Error", 2);
	exit (1);
}

int	ft_valid_char(char c)
{
	if (ft_isspace(c) || ft_isdigit(c) || c == '+' || c == '-')
		return (1);
	return (0);
}
