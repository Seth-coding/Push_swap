/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy_medium.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guoctau <guoctau@student.42lehavre.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 12:58:32 by guoctau           #+#    #+#             */
/*   Updated: 2026/11/30 10:55:36 by guoctau          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_rank(t_stack *a, t_stack *b, int val)
{
	int	rank;

	rank = 0;
	while (a)
	{
		if (a->value < val)
			rank++;
		a = a->next;
	}
	while (b)
	{
		if (b->value < val)
			rank++;
		b = b->next;
	}
	return (rank);
}

static int	get_chunk_size(int size)
{
	int	i;

	if (size <= 1)
		return (1);
	i = 1;
	while (i <= size / i)
		i++;
	if (i - 1 <= 0)
		return (1);
	return (i - 1);
}

static int	find_in_range(t_stack *a, t_stack *b, int max_rank)
{
	t_stack	*curr;
	int		pos;

	curr = a;
	pos = 0;
	while (curr)
	{
		if (get_rank(a, b, curr->value) < max_rank)
			return (pos);
		curr = curr->next;
		pos++;
	}
	return (-1);
}

static void	rotate_to_top(t_stack **stack, t_bench *bench, int pos, char pile)
{
	int	size;
	int	moves;

	size = stack_size(*stack);
	moves = pos;
	if (pos > size / 2)
		moves = size - pos;
	while (moves > 0)
	{
		if (pos <= size / 2 && pile == 'a')
			ra(stack, bench);
		else if (pos <= size / 2)
			rb(stack, bench);
		else if (pile == 'a')
			rra(stack, bench);
		else
			rrb(stack, bench);
		moves--;
	}
}

void	sort_medium(t_stack **a, t_stack **b, t_bench *bench)
{
	int	chunk;
	int	limit;

	if (!a || !*a || is_sorted(*a))
		return ;
	chunk = get_chunk_size(stack_size(*a));
	limit = chunk;
	while (*a)
	{
		if (find_in_range(*a, *b, limit) == -1)
			limit += chunk;
		else
		{
			rotate_to_top(a, bench, find_in_range(*a, *b, limit), 'a');
			pb(a, b, bench);
			if (get_rank(*a, *b, (*b)->value) < limit - (chunk / 2))
				rb(b, bench);
		}
	}
	while (*b)
	{
		rotate_to_top(b, bench, find_max_index(*b), 'b');
		pa(a, b, bench);
	}
}
