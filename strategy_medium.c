/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy_medium.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guoctau <guoctau@student.42lehavre.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 12:58:32 by guoctau           #+#    #+#             */
/*   Updated: 2026/11/24 12:52:45 by guoctau          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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
	int	moves;

	if (pos <= size / 2)
	{
		moves = pos;
		while (moves-- > 0)
		{
			if (pile == 'a')
				ra(stack);
			else
				rb(stack);
		}
		return ;
	}
	moves = size - pos;
	while (moves-- > 0)
	{
		if (pile == 'a')
			rra(stack);
		else
			rrb(stack);
	}
}

void	sort_medium(t_stack **a, t_stack **b)
{
	int	chunk_size;
	int	limit;
	int	pos;

	if (!a || !*a || is_sorted(*a))
		return ;
	chunk_size = get_chunk_size(stack_size(*a));
	limit = chunk_size;
	while (*a)
	{
		pos = find_in_range(*a, limit);
		if (pos == -1)
		{
			limit += chunk_size;
			continue ;
		}
		rotate_to_top(a, pos, stack_size(*a), 'a');
		pb(a, b);
		if (get_rank(*b, (*b)->value) < limit - (chunk_size / 2))
			rb(b);
	}
	while (*b)
	{
		pos = find_max_index(*b);
		rotate_to_top(b, pos, stack_size(*b), 'b');
		pa(a, b);
	}
}
