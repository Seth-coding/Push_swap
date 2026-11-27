/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   flags_detector.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/25 10:01:56 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/25 13:15:12 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_strategy_flag(char *arg)
{
	int	size;

	if (!arg)
		return (0);
	size = ft_strlen(arg);
	if (size == ft_strlen("--simple")
		&& ft_strncmp(arg, "--simple", size) == 0)
		return (1);
	if (size == ft_strlen("--medium")
		&& ft_strncmp(arg, "--medium", size) == 0)
		return (1);
	if (size == ft_strlen("--complex")
		&& ft_strncmp(arg, "--complex", size) == 0)
		return (1);
	if (size == ft_strlen("--adaptive")
		&& ft_strncmp(arg, "--adaptive", size) == 0)
		return (1);
	return (0);
}

int	is_bench_flag(char *arg)
{
	int	size;

	if (!arg)
		return (0);
	size = ft_strlen(arg);
	if (size == ft_strlen("--bench")
		&& ft_strncmp(arg, "--bench", size) == 0)
		return (1);
	return (0);
}

int	detect_flags(int argc, char **argv, t_bench *bench)
{
	int	i;
	int	strategy_count;

	if (!bench)
		return (-1);
	i = 1;
	strategy_count = 0;
	while (i < argc)
	{
		i++;
		if (is_bench_flag(argv[i]))
			bench->bench_enabled = 1;
		else if (is_strategy_flag(argv[i]))
		{
			strategy_count++;
			if (strategy_count > 1)
				return (-1);
			bench->strategy_name = argv[i];
		}
		else
			return (-1);
	}
	if (strategy_count == 0)
		bench->strategy_name = "--adaptive";
	return (0);
}
