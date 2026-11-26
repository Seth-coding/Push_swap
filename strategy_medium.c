/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   strategy_medium.c                                 :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/19 12:58:32 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/26 10:16:58 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

#include "push_swap.h"

static int	get_rank(t_stack *stack, int val)
{
	int	rank;

	rank = 0;
	while (stack)
	{
		if (stack->value < val)
			rank++;
		stack = stack->next;
	}
	return (rank);
}

static int	get_chunk_size(int size)
{
	int	i;

	if (size <= 1)
		return (1);
	i = 1;
	while (i * i <= size)
		i++;
	if (i - 1 <= 0)
		return (1);
	return (i - 1);
}

static int	find_in_range(t_stack *a, int max_rank)
{
	int	pos;

	pos = 0;
	while (a)
	{
		if (get_rank(a, a->value) < max_rank)
			return (pos);
		a = a->next;
		pos++;
	}
	return (-1);
}

static void	rotate_to_top(t_stack **stack, int pos, int size, char pile)
{
	int		moves;
	t_bench	*bench;

	moves = pos;
	if (pos > size / 2)
		moves = size - pos;
	while (moves-- > 0)
	{
		if (pos <= size / 2 && pile == 'a')
			ra(stack, bench);
		else if (pos <= size / 2)
			rb(stack, bench);
		else if (pile == 'a')
			rra(stack, bench);
		else
			rrb(stack, bench);
	}
}

void	sort_medium(t_stack **a, t_stack **b, t_bench *bench, int pos)
{
	int	chunk;
	int	limit;

	if (!a || !*a || is_sorted(*a))
		return ;
	chunk = get_chunk_size(stack_size(*a));
	limit = chunk;
	while (*a)
	{
		pos = find_in_range(*a, limit);
		if (pos == -1 && (limit += chunk))
			continue ;
		rotate_to_top(a, pos, stack_size(*a), 'a');
		pb(a, b, bench);
		if (get_rank(*b, (*b)->value) < limit - (chunk / 2))
			rb(b, bench);
	}
	while (*b && (pos = find_max_index(*b)) >= 0)
	{
		rotate_to_top(b, pos, stack_size(*b), 'b');
		pa(a, b, bench);
	}
}
