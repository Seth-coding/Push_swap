/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_swap.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/19 13:17:07 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/19 13:25:29 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

typedef struct s_stack
{
	int				value;
	struct s_stack	*next;
}	t_stack;

/* Parsing */
int		parse_args(int argc, char **argv);

/* Stack */
t_stack	*stack_new(int value);
void	stack_add_back(t_stack **stack, t_stack *new);
int		stack_size(t_stack *stack);
void	stack_clear(t_stack **stack);

/* Swap */
void	sa(t_stack **a);
void	sb(t_stack **b);
void	ss(t_stack **a, t_stack **b);

/* Push */
void	pa(t_stack **a, t_stack **b);
void	pb(t_stack **a, t_stack **b);

/* Rotate */
void	ra(t_stack **a);
void	rb(t_stack **b);
void	rr(t_stack **a, t_stack **b);

/* Reverse rotate */
void	rra(t_stack **a);
void	rrb(t_stack **b);
void	rrr(t_stack **a, t_stack **b);

/* Disorder */
double	compute_disorder(t_stack *a);

/* Strategies */
void	strategy_simple(t_stack **a, t_stack **b);
void	strategy_medium(t_stack **a, t_stack **b);
void	strategy_complex(t_stack **a, t_stack **b);
void	strategy_adaptive(t_stack **a, t_stack **b);

/* Benchmark */
void	benchmark(double disorder, int total_operations);

#endif
