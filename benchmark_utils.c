/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   benchmark_utils.c                                 :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/24 14:25:55 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/24 14:26:04 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_operations_a(t_bench *bench)
{
	ft_putstr_fd("[bench] sa: ", 2);
	ft_putnbr_fd(bench->sa, 2);
	write(2, "\n", 1);
	ft_putstr_fd("[bench] sb: ", 2);
	ft_putnbr_fd(bench->sb, 2);
	write(2, "\n", 1);
	ft_putstr_fd("[bench] ss: ", 2);
	ft_putnbr_fd(bench->ss, 2);
	write(2, "\n", 1);
	ft_putstr_fd("[bench] pa: ", 2);
	ft_putnbr_fd(bench->pa, 2);
	write(2, "\n", 1);
	ft_putstr_fd("[bench] pb: ", 2);
	ft_putnbr_fd(bench->pb, 2);
	write(2, "\n", 1);
}

void	print_operations_b(t_bench *bench)
{
	ft_putstr_fd("[bench] ra: ", 2);
	ft_putnbr_fd(bench->ra, 2);
	write(2, "\n", 1);
	ft_putstr_fd("[bench] rb: ", 2);
	ft_putnbr_fd(bench->rb, 2);
	write(2, "\n", 1);
	ft_putstr_fd("[bench] rr: ", 2);
	ft_putnbr_fd(bench->rr, 2);
	write(2, "\n", 1);
	ft_putstr_fd("[bench] rra: ", 2);
	ft_putnbr_fd(bench->rra, 2);
	write(2, "\n", 1);
	ft_putstr_fd("[bench] rrb: ", 2);
	ft_putnbr_fd(bench->rrb, 2);
	write(2, "\n", 1);
	ft_putstr_fd("[bench] rrr: ", 2);
	ft_putnbr_fd(bench->rrr, 2);
	write(2, "\n", 1);
}
