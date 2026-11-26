/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_memcpy.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/22 14:58:02 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/05 09:58:00 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char		*str;
	size_t				i;
	const unsigned char	*s;

	str = (unsigned char *) dest;
	i = 0;
	s = (const unsigned char *) src;
	while (i < n)
	{
		str[i] = s[i];
		i++;
	}
	return (dest);
}
// #include <stdio.h>
// #include <string.h>

// int	main(void)
// {
// 	char	src[] = "Salut tout le monde !";
// 	char	dest[30];

// 	// On s'assure que dest est vide/propre
// 	memset(dest, 0, sizeof(dest));
// 	// On copie les données
// 	ft_memcpy(dest, src, 19);
// 	// On affiche le résultat directement dans le terminal
// 	printf("Source      : %s\n", src);
// 	printf("Destination : %s\n", dest);
// 	return (0);
// }
