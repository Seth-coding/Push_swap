/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_putstr_fd.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/03 15:22:19 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/09 10:00:58 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_putstr_fd(char *s, int fd)
{
	int	i;

	i = 0;
	if (!s)
		return ;
	while (s[i])
	{
		ft_putchar_fd(s[i], fd);
		i++;
	}
}
// #include "libft.h"
// #include <stdio.h>

// int	main(void)
// {
// 	printf("TEST ft_putstr_fd\n");
// 	printf("Avant : ");
// 	ft_putstr_fd("Hello World !", 1);
// 	printf("\n");
// 	printf("Apres : si le texte est affiche, la fonction fonctionne !\n");
// 	return (0);
// }
