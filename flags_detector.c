/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flags_detector.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guoctau <guoctau@student.42lehavre.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 10:01:56 by guoctau           #+#    #+#             */
/*   Updated: 2026/11/27 17:34:16 by guoctau          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

#include "push_swap.h"

static int	is_same_flag(char *arg, char *flag)
{
	return (ft_strncmp(arg, flag, ft_strlen(flag) + 1) == 0);
}

int	is_strategy_flag(char *arg)
{
	if (!arg)
		return (0);
	return (is_same_flag(arg, "--simple");
		|| is_same_flag(arg, "--medium")
	|| is_same_flag(arg, "--complex")
	|| is_same_flag(arg, "--adaptive"));
}

int	is_bench_flag(char *arg)
{
	if (!arg)
		return (0);
	return (is_same_flag(arg, "--bench"));
}

int	detect_flags(int argc, char **argv, t_bench *bench)
{
	int	i;
	int	strategy_count;

	if (!bench)
		return (-1);
	i = 1;
	strategy_count = 0;
	bench->strategy_name = "--adaptive";
	while (i < argc && !ft_strncmp(argv[i], "--", 2))
	{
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
		i++;
	}
	return (i);
}
