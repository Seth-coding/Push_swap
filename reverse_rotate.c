/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   reverse_rotate.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/19 12:55:35 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/23 11:04:16 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	reverse_rotate(t_stack **stack)
{
	t_stack	*before_last;
	t_stack	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	before_last = NULL;
	last = *stack;
	while (last->next)
	{
		before_last = last;
		last = last->next;
	}
	before_last->next = NULL;
	last->next = *stack;
	*stack = last;
}

void	rra(t_stack **a, t_bench *bench)
{
	if (!a || !*a || !(*a)->next)
		return ;
	reverse_rotate(a);
	if (bench)
		bench->rra++;
	if(!bench->count_enabled)
		write(1, "rra\n", 4);
}

void	rrb(t_stack **b, t_bench *bench)
{
	if (!b || !*b || !(*b)->next)
		return ;
	reverse_rotate(b);
	if (bench)
		bench->rrb++;
	if(!bench->count_enabled)
		write(1, "rrb\n", 4);
}

void	rrr(t_stack **a, t_stack **b, t_bench *bench)
{
	int	rev_rotated;

	rev_rotated = 0;
	if (a && *a && (*a)->next)
	{
		reverse_rotate(a);
		rev_rotated = 1;
	}
	if (b && *b && (*b)->next)
	{
		reverse_rotate(b);
		rev_rotated = 1;
	}
	if (rev_rotated)
	{
		if (bench)
			bench->rrr++;
		if(!bench->count_enabled)
			write(1, "rrr\n", 4);
	}
}
