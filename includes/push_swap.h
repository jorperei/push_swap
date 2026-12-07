/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fedacax <fedacax@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:27:47 by jorperei          #+#    #+#             */
/*   Updated: 2026/12/07 19:15:31 by fedacax          ###   ########.fr       */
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

/* ************************************************************************** */
/*                                   input                                    */
/* ************************************************************************** */

void	ft_parse_input(char *av[], int ac);
int		ft_parse_nbr(char *av[]);

/* ************************************************************************** */
/*                              input utils                                   */
/* ************************************************************************** */

void	ft_perror(void);
int		ft_valid_char(char c);

#endif