/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   rotate.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/19 12:54:56 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/23 11:08:40 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_stack **stack)
{
	t_stack	*first;
	t_stack	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	last = *stack;
	while (last->next)
		last = last->next;
	*stack = first->next;
	first->next = NULL;
	last->next = first;
}

void	ra(t_stack **a, t_bench *bench)
{
	if (!a || !*a || !(*a)->next)
		return ;
	rotate(a);
	if (bench)
		bench->ra++;
	if(!bench->count_enabled)
		write(1, "ra\n", 3);
}

void	rb(t_stack **b, t_bench *bench)
{
	if (!b || !*b || !(*b)->next)
		return ;
	rotate(b);
	if (bench)
		bench->rb++;
	if(!bench->count_enabled)
		write(1, "rb\n", 3);
}

void	rr(t_stack **a, t_stack **b, t_bench *bench)
{
	int	rotated;

	rotated = 0;
	if (a && *a && (*a)->next)
	{
		rotate(a);
		rotated = 1;
	}
	if (b && *b && (*b)->next)
	{
		rotate(b);
		rotated = 1;
	}
	if (rotated)
	{
		if (bench)
			bench->rr++;
		if(!bench->count_enabled)
			write(1, "rr\n", 3);
	}
}
