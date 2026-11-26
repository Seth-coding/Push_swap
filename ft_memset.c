/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_memset.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/22 14:58:00 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/05 09:57:58 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*str;
	size_t			i;

	str = (unsigned char *) s;
	i = 0;
	while (i < n)
	{
		str[i] = (unsigned char) c;
		i++;
	}
	return (s);
}

// #include <stdio.h>
// #include <string.h>
// #include <assert.h>

// int main()
// {
//     char buffer[20] = "Hello World!";

//     printf("Avant memset : [%s]\n", buffer);

//     // Remplir les 5 premiers octets avec 'C'
//     memset(buffer, 'C', 1);
//     printf("Après memset (5 octets à 'C') : [%s]\n", buffer);

//     // Remplir le reste avec des zéros (0) sur toute la taille du buffer
//     memset(buffer, 0, sizeof(buffer));

//     // Vérification visuelle ou par assertion
//     for (int i = 0; i < 20; i++) {
//         assert(buffer[i] == 0);
//     }

//     printf("Succès : Tous les octets sont bien à 0 !\n");
//     return 0;
// }
