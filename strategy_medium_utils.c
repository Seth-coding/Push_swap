/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategy_medium_utils.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: guoctau <guoctau@student.42lehavre.fr>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:42:12 by guoctau           #+#    #+#             */
/*   Updated: 2026/11/30 10:55:02 by guoctau          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_max_index(t_stack *stack)
{
	int	max_val;
	int	max_idx;
	int	curr_idx;

	if (!stack)
		return (0);
	max_val = stack->value;
	max_idx = 0;
	curr_idx = 0;
	while (stack)
	{
		if (stack->value > max_val)
		{
			max_val = stack->value;
			max_idx = curr_idx;
		}
		stack = stack->next;
		curr_idx++;
	}
	return (max_idx);
}
