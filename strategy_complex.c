/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   strategy_complex.c                                :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/19 12:58:45 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/26 11:03:45 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	index_stack(t_stack *stack)
{
	t_stack	*current;
	t_stack	*compare;
	int		rank;

	if (!stack)
		return ;
	while (current)
	{
		rank = 0;
		compare = stack;
		while (compare)
		{
			if (current->value > compare->value)
				rank++;
			compare = compare->next;
		}
		current = current->index;
		current = current->next;
	}
}

void	strategy_complex(t_stack **a, t_stack **b)
{
}
