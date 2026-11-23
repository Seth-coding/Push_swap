/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   disorder.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/19 12:58:10 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/23 09:05:04 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_stack *a)
{
	t_stack	*current;
	t_stack	*next;
	int		mistake;
	int		total_pairs;

	mistake = 0;
	total_pairs = 0;
	current = a;
	if (!a)
		return (0.0);
	while (current->next)
	{
		next = current->next;
		while (next)
		{
			total_pairs++;
			if (current->value > next->value)
				mistake++;
			next = next->next;
		}
		current = current->next;
	}
	if (total_pairs == 0)
		return (0.0);
	return ((double) mistake / total_pairs);
}
