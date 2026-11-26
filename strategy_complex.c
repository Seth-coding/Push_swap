/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   strategy_complex.c                                :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/19 12:58:45 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/26 14:14:50 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	index_stack(t_stack *stack)
{
	t_stack	*current;
	t_stack	*compare;
	int		rank;

	if (!stack)
		return ;
	current = stack;
	while (current)
	{
		rank = 0;
		compare = stack;
		while (compare)
		{
			if (current->value > compare->value)
				rank++;
			compare = compare->next;
		}
		current->index = rank;
		current = current->next;
	}
}

int	get_max_bits(t_stack *stack)
{
	t_stack	*current;
	int		max;
	int		bits;

	if (!stack)
		return (0);
	current = stack;
	max = 0;
	bits = 0;
	while (current)
	{
		if (current->index > max)
			max = current->index;
		current = current->next;
	}
	while (max > 0)
	{
		max = max >> 1;
		bits++;
	}
	return (bits);
}

void	radix_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	int	max_bits;
	int	size;
	int	i;
	int	j;

	if (!a || !b || !*a)
		return ;
	stack_size(*a);
	get_max_bits(*a);
	i = 0;
	while (i < max_bits)
	{
		j = 0;
		while (j < size)
		{
			if (!(((*a)->index >> i) & 1))
				pb(a, b, bench);
			else
				ra(a, bench);
			j++;
		}
		i++;
	}
	restore_stack(a, b, bench);
}

static void	restore_stack(t_stack **a, t_stack **b, t_bench *bench)
{
	while (*b)
		pa(a, b, bench);
}

void	strategy_complex(t_stack **a, t_stack **b, t_bench *bench)
{
	if (!a || !b || !*a)
		return ;
	index_stack(*a);
	radix_sort(a, b, bench);
}
