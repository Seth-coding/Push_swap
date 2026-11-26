/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strncmp.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/22 14:57:52 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/09 09:41:14 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n && s1[i] == s2[i] && s1[i] != '\0')
		i++;
	if (i == n)
		return (0);
	return ((unsigned char) s1[i] - (unsigned char) s2[i]);
}
// #include <stdio.h>
// int	main(void)
// {
// 	char			s1[] = "aba";
// 	char			s2[] = "ab";
// 	unsigned int	n = 5;

// 	printf("Resultat : %d\n", ft_strncmp(s1, s2, n));
//     printf("Resultat : %d\n", strncmp(s1, s2, n));
// 	return (0);
// }
