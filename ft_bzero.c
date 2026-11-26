/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_bzero.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/22 14:58:15 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/10 10:34:38 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include <strings.h>

void	ft_bzero(void *s, size_t n)
{
	unsigned char	*str;
	size_t			i;

	str = s;
	i = 0;
	while (i < n)
	{
		str[i] = '\0';
		i++;
	}
}

// #include <stdio.h>
// #include <strings.h>
// #include <stddef.h>

// int	main(void)
// {
// 	unsigned char	str[10];
// 	size_t			i;
// 	int				errors = 0;

// 	for (i = 0; i < 10; i++)
// 		str[i] = 'A';
// 	ft_bzero(str, 10);
// 	for (i = 0; i < 10; i++)
// 	{
// 		if (str[i] != '\0')
// 		{
// 			printf("Test 1 FAILED a l'index %zu\n", i);
// 			errors++;
// 		}
// 	}
// 	if (errors == 0)
// 		printf("Test 1 OK : tous les octets sont a zero\n");
// 	for (i = 0; i < 10; i++)
// 		str[i] = 'B';
// 	ft_bzero(str, 0);
// 	if (str[0] == 'B' && str[9] == 'B')
// 		printf("Test 2 OK : taille nulle\n");
// 	else
// 	{
// 		printf("Test 2 FAILED\n");
// 		errors++;
// 	}
// 	for (i = 0; i < 10; i++)
// 		str[i] = 'C';
// 	ft_bzero(str, 5);
// 	for (i = 0; i < 5; i++)
// 	{
// 		if (str[i] != '\0')
// 		{
// 			printf("Test 3 FAILED : index %zu non efface\n", i);
// 			errors++;
// 		}
// 	}
// 	for (i = 5; i < 10; i++)
// 	{
// 		if (str[i] != 'C')
// 		{
// 			printf("Test 3 FAILED : index %zu modifie\n", i);
// 			errors++;
// 		}
// 	}
// 	if (errors == 0)
// 		printf("Test 3 OK : seule la zone demandee est effacee\n");
// 	str[0] = 'X';
// 	ft_bzero(str, 1);
// 	if (str[0] == '\0')
// 		printf("Test 4 OK : un seul octet efface\n");
// 	else
// 	{
// 		printf("Test 4 FAILED\n");
// 		errors++;
// 	}
// 	if (errors == 0)
// 		printf("\nTous les tests sont reussis !\n");
// 	else
// 		printf("\n%d erreur(s) detectee(s).\n", errors);
// 	return (errors != 0);
// }
