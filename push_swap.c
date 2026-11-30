/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_swap.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/27 11:13:51 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/27 11:13:51 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	init_program(t_bench *bench)
{
	if (!bench)
		return ;
	bench_init(bench);
}

static int	parse_program(int argc, char **argv,
		t_stack **a, t_bench *bench)
{
	int	start;

	start = detect_flags(argc, argv, bench);
	if (start == -1)
		return (0);
	if (start == argc)
		return (0);
	if (!parse_args(argc - start + 1, argv + start - 1, a))
		return (0);
	return (1);
}

static void	run_sort(t_stack **a, t_stack **b, t_bench *bench)
{
	if (!a || !b || !bench)
		return ;
	if (bench->strategy_name == NULL)
		strategy_mahoraga(a, b, bench);
	else if (!ft_strncmp(bench->strategy_name, "--simple", 9))
		sort_simple(a, b, bench);
	else if (!ft_strncmp(bench->strategy_name, "--medium", 9))
		sort_medium(a, b, bench);
	else if (!ft_strncmp(bench->strategy_name, "--complex", 10))
		strategy_complex(a, b, bench);
	else if (!ft_strncmp(bench->strategy_name, "--adaptive", 11))
		strategy_mahoraga(a, b, bench);
}

static void	cleanup(t_stack **a, t_stack **b)
{
	if (!a || !b)
		return ;
	free_stack(a);
	free_stack(b);
}

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	t_bench	bench;

	a = NULL;
	b = NULL;
	init_program(&bench);
	if (argc < 2)
		return (0);
	if (!parse_program(argc, argv, &a, &bench))
		return (cleanup(&a, &b), 1);
	bench.disorder = compute_disorder(a);
	run_sort(&a, &b, &bench);
	if (bench.count_enabled)
    print_count(&bench);
	if (bench.bench_enabled)
		benchmark(&bench, bench.disorder);
	cleanup(&a, &b);
	return (0);
}
