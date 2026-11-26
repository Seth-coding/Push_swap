/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_calloc.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/23 09:07:15 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/17 08:13:17 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t	total_size;
	void	*ptr;

	if (nmemb == 0 || size == 0)
		return (malloc(1));
	total_size = nmemb * size;
	if (total_size / nmemb != size)
		return (NULL);
	ptr = malloc(total_size);
	if (!ptr)
		return (NULL);
	ft_memset(ptr, 0, total_size);
	return (ptr);
}
// #include <stdio.h>
// #include <stdlib.h>
// #include <string.h>

// int	main(void)
// {
// 	int	n = 5;

// 	// Allouer un tableau de 5 entiers
// 	int	*tab = (int *) ft_calloc(n, sizeof(int));

// 	if (tab == NULL)
// 	{
// 		printf("Erreur : allocation mémoire échouée.\n");
// 		return (1);
// 	}
// 	// Afficher les valeurs pour vérifier qu'elles valent toutes 0
// 	printf("Vérification de l'initialisation à 0 :\n");
// 	for (int i = 0; i < n; i++)
// 	{
// 		printf("tab[%d] = %d\n", i, tab[i]);
// 	}
// 	// Ne pas oublier de libérer la mémoire !
// 	free(tab);
// 	return (0);
// }
