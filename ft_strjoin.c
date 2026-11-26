/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strjoin.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/27 10:44:30 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/09 09:59:40 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*alloc_s;
	size_t	len;
	size_t	i;
	size_t	j;

	if (!s1 || !s2)
		return (NULL);
	len = ft_strlen(s1) + ft_strlen(s2);
	alloc_s = malloc(sizeof(char) * (len + 1));
	if (!alloc_s)
		return (NULL);
	i = 0;
	j = 0;
	while (s1[i])
	{
		alloc_s[i] = s1[i];
		i++;
	}
	while (s2[j])
	{
		alloc_s[i + j] = s2[j];
		j++;
	}
	alloc_s[i + j] = '\0';
	return (alloc_s);
}

// #include <stdio.h>
// #include <stdlib.h>

// int main(void)
// {
//     char const *s1 = "Bonjour ";
//     char const *s2 = "tout le monde !";
//     char *result;

//     result = ft_strjoin(s1, s2);
//     if (result)
//     {
//         printf("Résultat : %s\n", result);
//         free(result);
//     }
//     else
//     {
//         printf("Erreur : Allocation échouée ou chaînes invalides.\n");
//     }

//     return (0);
// }
