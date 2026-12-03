/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   benchmark.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/19 12:59:47 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/30 14:19:08 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bench_init(t_bench *bench)
{
	if (!bench)
		return ;
	bench->strategy_name = NULL;
	bench->complexity = NULL;
	bench->bench_enabled = 0;
	bench->disorder = 0.0;
	bench->count_enabled = 0;
	bench->sa = 0;
	bench->sb = 0;
	bench->ss = 0;
	bench->pa = 0;
	bench->pb = 0;
	bench->ra = 0;
	bench->rb = 0;
	bench->rr = 0;
	bench->rra = 0;
	bench->rrb = 0;
	bench->rrr = 0;
}

int	bench_total(t_bench *bench)
{
	int	total;

	if (!bench)
		return (0);
	total = bench->sa + bench->sb + bench->ss
		+bench->pa + bench->pb
		+bench->ra + bench->rb + bench->rr
		+bench->rra + bench->rrb + bench->rrr;
	return (total);
}

static void	print_disorder(double disorder)
{
	double	percentage;
	int		integer_part;
	int		decimal_part;

	percentage = disorder * 100.0;
	integer_part = (int) percentage;
	decimal_part = (int)((percentage - integer_part) * 100);
	ft_putstr_fd("[bench] Disorder: ", 2);
	ft_putnbr_fd(integer_part, 2);
	write(2, ".", 1);
	if (decimal_part < 10)
		write(2, "0", 1);
	ft_putnbr_fd(decimal_part, 2);
	write(2, "%\n", 2);
}

static void	print_strategy(t_bench *bench)
{
	if (!bench->strategy_name && !bench->complexity)
		return ;
	if (bench->strategy_name)
	{
		ft_putstr_fd("[bench] Strategy: ", 2);
		ft_putstr_fd(bench->strategy_name, 2);
		write(2, "\n", 1);
	}
	if (bench->complexity)
	{
		ft_putstr_fd("[bench] Complexity: ", 2);
		ft_putstr_fd(bench->complexity, 2);
		write(2, "\n", 1);
	}
}

void	benchmark(t_bench *bench, double disorder)
{
	int	total;

	if (!bench)
		return ;
	total = bench_total(bench);
	print_disorder(disorder);
	print_strategy(bench);
	ft_putstr_fd("[bench] Total operations: ", 1);
	ft_putnbr_fd(total, 2);
	write(2, "\n", 1);
	print_operations_a(bench);
	print_operations_b(bench);
}
