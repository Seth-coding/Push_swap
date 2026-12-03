/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy_simple.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guoctau <guoctau@student.42lehavre.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 12:59:18 by clepfeif          #+#    #+#             */
/*   Updated: 2026/12/03 10:12:57 by guoctau          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min_index(t_stack *stack)
{
	int	min_val;
	int	min_idx;
	int	curr_idx;

	if (!stack)
		return (0);
	min_val = stack->value;
	min_idx = 0;
	curr_idx = 0;
	while (stack)
	{
		if (stack->value < min_val)
		{
			min_val = stack->value;
			min_idx = curr_idx;
		}
		stack = stack->next;
		curr_idx++;
	}
	return (min_idx);
}

static void	bring_to_top_a(t_stack **a, int target_idx, int size,
	t_bench *bench)
{
	int	rotations;

	if (target_idx <= size / 2)
	{
		rotations = target_idx;
		while (rotations-- > 0)
			ra(a, bench);
	}
	else
	{
		rotations = size - target_idx;
		while (rotations-- > 0)
			rra(a, bench);
	}
}

int	is_sorted(t_stack *stack)
{
	if (!stack)
		return (1);
	while (stack->next)
	{
		if (stack->value > stack->next->value)
			return (0);
		stack = stack->next;
	}
	return (1);
}

void	sort_simple(t_stack **a, t_stack **b, t_bench *bench)
{
	int	size;
	int	min_idx;

	if (!a || !*a || is_sorted(*a))
		return ;
	size = stack_size(*a);
	while (size > 2)
	{
		if (is_sorted(*a))
			break ;
		min_idx = find_min_index(*a);
		bring_to_top_a(a, min_idx, size, bench);
		pb(a, b, bench);
		size--;
	}
	if (!is_sorted(*a))
		sa(a, bench);
	while (*b)
		pa(a, b, bench);
}