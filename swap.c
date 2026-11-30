/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   swap.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/19 12:53:06 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/23 10:50:48 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	swap_stack(t_stack **stack)
{
	int	tmp;

	if (!stack || !*stack || !(*stack)->next)
		return (0);
	tmp = (*stack)->value;
	(*stack)->value = (*stack)->next->value;
	(*stack)->next->value = tmp;
	return (1);
}

void	sa(t_stack **a, t_bench *bench)
{
	if (!swap_stack(a))
		return ;
	if (bench)
		bench->sa++;
	ft_printf("sa\n");
}

void	sb(t_stack **b, t_bench *bench)
{
	if (!swap_stack(b))
		return ;
	if (bench)
		bench->sb++;
	if(!bench->count_enabled)
		ft_printf("sb\n");
}

void	ss(t_stack **a, t_stack **b, t_bench *bench)
{
	int	swapped_a;
	int	swapped_b;

	swapped_a = swap_stack(a);
	swapped_b = swap_stack(b);
	if (!swapped_a && !swapped_b)
		return ;
	if (bench)
	{
		bench->ss++;
		ft_printf("ss\n");
	}
}
