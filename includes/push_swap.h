/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jorperei <jorperei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 17:27:47 by jorperei          #+#    #+#             */
/*   Updated: 2026/12/21 16:54:06 by jorperei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"
# include <stdio.h>
# include <fcntl.h>
# include <stdbool.h>

typedef enum e_strat
{
	ADAPTIVE,
	SIMPLE,
	MEDIUM,
	COMPLEX
}	t_strat;

typedef struct s_bench
{
	bool	display;
	double	disorder;
	char	*strategy;
	char	*big_o;
	int		moves[11];
}	t_bench;

typedef struct s_node
{
	struct s_node	*next;
	struct s_node	*prev;
	int				content;
	int				index;
	int				rank;
	int				final_index;
}	t_node;

typedef struct s_stack
{
	t_node	*sa;
	t_node	*sb;
	int		size;
	t_strat	strategy;
	bool	has_strategy;
	t_bench	bench;
}	t_stack;

/* --- PARSING & UTILS --- */
t_node	*node_new(int value);
t_node	*node_last(t_node *head);
void	node_add_back(t_node **head, t_node *new);
int		is_duplicate(t_node *head, int value);
void	free_nodes(t_node **head);

int		fill_node(t_stack *stacks, int ac, char **av);
int		process_arg(t_node **head, char *arg);
int		add_number(t_node **head, char *str);
void	free_split(char **split);

int		flag_selector(t_stack *stacks, char *av);
int		set_strat(t_stack *stacks, t_strat strat);

int		is_valid_num(char *str);
long	ft_atol(const char *str);

double	disorder(t_node **s);
int		stack_size(t_node **s);

void	set_index(t_stack *stacks);

/* --- OPS --- */
void	swap(t_node **s);
void	sa(t_stack *stack);
void	sb(t_stack *stack);
void	ss(t_stack *stack);

void	push(t_node **one, t_node **two);
void	pa(t_stack *stack);
void	pb(t_stack *stack);
void	fix_list(t_node **s);

void	rotate(t_node **s);
void	ra(t_stack *stack);
void	rb(t_stack *stack);
void	rr(t_stack *stack);

void	rrotate(t_node **s);
void	rra(t_stack *stack);
void	rrb(t_stack *stack);
void	rrr(t_stack *stack);

/* --- algorithms --- */
double	disorder(t_node **s);
int		stack_size(t_node **s);
void	choose_strategy(t_stack *stacks);
t_strat	pick_by_disorder(float disorder);
void	run_sort(t_stack *stacks, t_strat strat);

void	sort_three(t_stack *stack);

/* --- simple --- */
void	selection_sort(t_stack *stack);
void	rotate_min_to_top(t_stack *stack);
int		find_min_index(t_stack *stack);

/* --- medium --- */
void	chunk_sort(t_stack *stack);
void	assign_index(t_stack *stacks);
void	push_chunks_to_b(t_stack *stacks);
void	push_back_to_a(t_stack *stacks);
int		find_max_index(t_node *sb, int max);

/* --- complex --- */
void	radix_sort(t_stack *stacks);

/* --- test --- */
void	print_both_stacks(t_stack *stacks, char *label);

#endif