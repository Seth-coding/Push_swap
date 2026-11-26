/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strlen.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/22 14:57:54 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/05 09:57:44 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
	{
		i++;
	}
	return (i);
}
// #include <stdio.h>
// #include <string.h>
// #include <assert.h>

// int main(void)
// {
//     char *t[] = {"Hello", "", "Éléphant", "🚀🔥", "L1\nL2\t"};

//     for (int i = 0; i < 5; i++) {
//         size_t f = ft_strlen(t[i]);
//         size_t s = strlen(t[i]);
//         printf("[%d] ft:%zu | std:%zu\n", i + 1, f, s);
//         assert(f == s);
//     }

//     return 0;
// }
