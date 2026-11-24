/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy_simple.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guoctau <guoctau@student.42lehavre.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 12:59:18 by guoctau           #+#    #+#             */
/*   Updated: 2026/11/23 12:53:40 by guoctau          ###   ########.fr       */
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

static void	bring_to_top_a(t_stack **a, int target_idx, int size)
{
	int	rotations;

	if (target_idx <= size / 2)
	{
		rotations = target_idx;
		while (rotations-- > 0)
			ra(a);
	}
	else
	{
		rotations = size - target_idx;
		while (rotations-- > 0)
			rra(a);
	}
}

void	sort_simple(t_stack **a, t_stack **b)
{
	int	size;
	int	min_idx;

	if (!a || !*a || is_sorted(*a))
		return ;
	size = stack_size(*a);
	while (size > 1)
	{
		if (is_sorted(*a))
			break ;
		min_idx = find_min_index(*a);
		bring_to_top_a(a, min_idx, size);
		pb(a, b);
		size--;
	}
	while (*b)
		pa(a, b);
}

/*
** Retourne 1 si la pile est triee par ordre croissant (du haut vers le bas),
** sinon retourne 0. Une pile vide ou a un seul element est consideree triee.
*/

static int	is_sorted(t_stack *stack)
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
