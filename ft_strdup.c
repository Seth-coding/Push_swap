/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strdup.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/23 11:07:43 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/05 09:57:49 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

char	*ft_strdup(const char *s)
{
	int		i;
	int		len;
	char	*dup;

	dup = 0;
	i = 0;
	if (s == 0)
		return (0);
	len = ft_strlen(s);
	dup = malloc(sizeof(char) * (len + 1));
	if (dup == 0)
		return (0);
	while (s[i])
	{
		dup[i] = s[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}
// #include <stdio.h>

// int	main(void)
// {
// 	int		i;
// 	char	*src;
// 	char	*dup;

// 	i = 0;
// 	src = "Hello";
// 	dup = ft_strdup(src);
// 	while (dup[i])
// 	{
// 		printf("%c", dup[i]);
// 		i++;
// 	}
// 	free(dup);
// 	dup = 0;
// 	return (0);
// }
