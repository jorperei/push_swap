/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:27:47 by jorperei          #+#    #+#             */
/*   Updated: 2026/12/08 21:34:24 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

# include "../libft/includes/libft.h"
# include <fcntl.h>

typedef struct s_stack
{
	int				value;
	struct s_stack	*next;
}	t_stack;

int		fill_stack(t_stack **tofill, int ac, char **av);
int		add_number(t_stack **stack, char *str);
void	free_split(char **split);
int		process_arg(t_stack **stack, char *arg);

int		is_valid_num(char *str);
int		ft_atol(const char *str);

int		is_duplicate(t_stack *stack, int value);
t_stack	*ft_stacknew(int value);
t_stack	*ft_stacklast(t_stack *stack);
void	ft_stackadd_back(t_stack **stack, t_stack *new);
void	free_stack(t_stack **stack);

#endif