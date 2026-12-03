/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/19 12:54:25 by clepfeif         #+#    #+#              */
/*   Updated: 2026/12/01 13:49:39 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push(t_stack **dst, t_stack **src)
{
	t_stack	*tmp;

	if (!src || !*src || !dst)
		return ;
	tmp = *src;
	*src = (*src)->next;
	tmp->next = *dst;
	*dst = tmp;
}

void	pa(t_stack **a, t_stack **b, t_bench *bench)
{
	if (!a || !b || !*b)
		return ;
	push(a, b);
	if (bench)
	{
		bench->sb++;
		ft_printf("pa\n");
	}
}

void	pb(t_stack **a, t_stack **b, t_bench *bench)
{
	if (!b || !a || !*a)
		return ;
	push(b, a);
	if (bench)
	{
		bench->sb++;
		ft_printf("pb\n");
	}
}
