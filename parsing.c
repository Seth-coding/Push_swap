/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   parsing.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/19 12:57:38 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/27 09:26:00 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <limits.h>

int	is_valid_number(char *str)
{
	int	i;

	i = 0;
	if (!str)
		return (0);
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (str[i] == '\0')
		return (0);
	while (str[i] != '\0')
	{
		if (ft_isdigit(str[i]) == 0)
			return (0);
		i++;
	}
	return (1);
}

int	check_duplicates(t_stack *stack, int number)
{
	while (stack)
	{
		if (stack->value == number)
			return (1);
		stack = stack->next;
	}
	return (0);
}

static int	is_overflow(long result, int digit, int sign)
{
	long	limit;

	limit = INT_MAX;
	if (sign == -1)
		limit = -(long) INT_MIN;
	if (result > limit / 10)
		return (1);
	if (result == limit / 10 && digit > limit % 10)
		return (1);
	return (0);
}

int	parse_number(char *str, t_stack **stack)
{
	int		i;
	int		sign;
	int		digit;
	long	result;

	if (!str || !stack || !is_valid_number(str))
		return (0);
	i = 0;
	sign = 1;
	result = 0;
	if (str[i] == '-')
		sign = -1;
	if (str[i] == '-' || str[i] == '+')
		i++;
	while (str[i])
	{
		digit = str[i++] - '0';
		if (is_overflow(result, digit, sign))
			return (0);
		result = result * 10 + digit;
	}
	result *= sign;
	if (check_duplicates(*stack, (int) result))
		return (0);
	return (stack_add_back(stack, (int) result));
}

int	parse_args(int argc, char **argv, t_stack **stack)
{
	int		i;
	int		j;
	char	**result;

	i = 1;
	while (i < argc)
	{
		result = ft_split(argv[i], ' ');
		if (!result || !result[0])
			return (free_split(result), free_stack(stack), 0);
		j = 0;
		while (result[j])
		{
			if (!parse_number(result[j++], stack))
				return (free_split(result), free_stack(stack), 0);
		}
		free_split(result);
		i++;
	}
	return (1);
}
