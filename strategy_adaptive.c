/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   strategy_adaptive.c                               :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/19 12:59:07 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/27 08:40:09 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	set_strategy(t_bench *bench, char *name, char *complexity)
{
	bench->strategy_name = name;
	bench->complexity = complexity;
}

void	strategy_mahoraga(t_stack **a, t_stack **b, t_bench *bench)
{
	int		size;

	if (!a || !b || !*a || !bench)
		return ;
	size = stack_size(*a);
	if (size <= 5)
	{
		set_strategy(bench, "simple", ("O(n^2)"));
		sort_simple(a, b, bench);
	}
	else if (bench->disorder < 0.5)
	{
		set_strategy(bench, "medium", ("O(n sqrt(n))"));
		sort_medium(a, b, bench);
	}
	else
	{
		set_strategy(bench, "complex", ("O(n log(n))"));
		strategy_complex(a, b, bench);
	}
}
