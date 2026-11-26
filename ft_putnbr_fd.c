/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_putnbr_fd.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 15:45:30 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/05 09:57:55 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_putnbr_fd(int n, int fd)
{
	long	nb;

	nb = n;
	if (nb < 0)
	{
		ft_putchar_fd('-', fd);
		nb = -nb;
	}
	if (nb >= 10)
		ft_putnbr_fd(nb / 10, fd);
	ft_putchar_fd((nb % 10) + '0', fd);
}
// #include "libft.h"
// #include <stdio.h>
// #include <limits.h>

// int	main(void)
// {
// 	printf("TEST ft_putnbr_fd\n\n");
// 	printf("Nombre positif : ");
// 	ft_putnbr_fd(42, 1);
// 	printf("\n");
// 	printf("Nombre negatif : ");
// 	ft_putnbr_fd(-123, 1);
// 	printf("\n");
// 	printf("Zero : ");
// 	ft_putnbr_fd(0, 1);
// 	printf("\n");
// 	printf("INT_MAX : ");
// 	ft_putnbr_fd(INT_MAX, 1);
// 	printf("\n");
// 	printf("INT_MIN : ");
// 	ft_putnbr_fd(INT_MIN, 1);
// 	printf("\n");
// 	printf("\nTEST TERMINE\n");
// 	return (0);
// }
