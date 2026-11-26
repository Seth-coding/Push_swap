/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_split.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/28 13:56:55 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/09 08:54:15 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_word(char const *s, char c)
{
	int	count;
	int	i;

	i = 0;
	count = 0;
	if (!s)
		return (0);
	while (s[i])
	{
		while (s[i] == c)
		{
			i++;
		}
		if (s[i])
		{
			count++;
			while (s[i] != '\0' && s[i] != c)
			{
				i++;
			}
		}
	}
	return (count);
}

static char	*alloc_tab(char const *s, int len, int start)
{
	int		i;
	char	*word;
	int		j;

	i = start;
	j = 0;
	word = malloc((len + 1) * sizeof(char));
	if (!word)
	{
		return (NULL);
	}
	while (s[i] && j < len)
	{
		word[j] = s[i];
		i++;
		j++;
	}
	word[j] = '\0';
	return (word);
}

static int	fill_tab(char const *s, char **tab, char c, int *j)
{
	int	i;
	int	start;
	int	end;

	i = 0;
	*j = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (!s[i])
			break ;
		start = i;
		while (s[i] && s[i] != c)
			i++;
		end = i;
		tab[*j] = alloc_tab(s, end - start, start);
		if (!tab[*j])
			return (0);
		(*j)++;
	}
	tab[*j] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**tab;
	int		word;
	int		j;

	if (!s)
		return (NULL);
	word = count_word(s, c);
	tab = malloc((word + 1) * sizeof(char *));
	if (!tab)
		return (NULL);
	if (!fill_tab(s, tab, c, &j))
	{
		while (j > 0)
			free(tab[--j]);
		free(tab);
		return (NULL);
	}
	return (tab);
}
// #include "libft.h"
// #include <stdio.h>
// #include <stdlib.h>

// int	main(void)
// {
// 	char	**tab;
// 	int		i;
// 	int		errors;

// 	errors = 0;
// 	printf("\n===== FT_SPLIT TEST =====\n");
// 	/* Test 1 */
// 	tab = ft_split("Hello World Test", ' ');
// 	if (!tab || !tab[0] || !tab[1] || !tab[2] || tab[3])
// 		errors++;
// 	else
// 		printf("Test 1 OK\n");
// 	if (tab)
// 	{
// 		i = 0;
// 		while (tab[i])
// 		{
// 			printf("[%s]\n", tab[i]);
// 			free(tab[i]);
// 			i++;
// 		}
// 		free(tab);
// 	}
// 	/* Test 2 */
// 	tab = ft_split("", ' ');
// 	if (!tab || tab[0])
// 		errors++;
// 	else
// 		printf("Test 2 OK\n");
// 	free(tab);
// 	/* Test 3 */
// 	tab = ft_split("     ", ' ');
// 	if (!tab || tab[0])
// 		errors++;
// 	else
// 		printf("Test 3 OK\n");
// 	free(tab);
// 	/* Test 4 */
// 	tab = ft_split("  Hello   World  ", ' ');
// 	if (!tab || !tab[0] || !tab[1] || tab[2])
// 		errors++;
// 	else
// 		printf("Test 4 OK\n");
// 	if (tab)
// 	{
// 		i = 0;
// 		while (tab[i])
// 			free(tab[i++]);
// 		free(tab);
// 	}
// 	/* Test 5 */
// 	tab = ft_split("A,B,C,D", ',');
// 	if (!tab || !tab[0] || !tab[1] || !tab[2]
// 			|| !tab[3] || tab[4])
// 	errors++;
// 	else
// 		printf("Test 5 OK\n");
// 	if (tab)
// 	{
// 		i = 0;
// 		while (tab[i])
// 			free(tab[i++]);
// 		free(tab);
// 	}
// 	/* Test 6 */
// 	tab = ft_split("HelloWorld", ',');
// 	if (!tab || !tab[0] || tab[1])
// 		errors++;
// 	else
// 		printf("Test 6 OK\n");
// 	if (tab)
// 	{
// 		free(tab[0]);
// 		free(tab);
// 	}
// 	/* Test 7 */
// 	tab = ft_split("A", 'A');
// 	if (!tab || tab[0])
// 		errors++;
// 	else
// 		printf("Test 7 OK\n");
// 	free(tab);
// 	/* Test 8 */
// 	tab = ft_split("Hello\tWorld\nTest", '\t');
// 	if (!tab || !tab[0] || !tab[1] || tab[2])
// 		errors++;
// 	else
// 		printf("Test 8 OK\n");
// 	if (tab)
// 	{
// 		i = 0;
// 		while (tab[i])
// 			free(tab[i++]);
// 		free(tab);
// 	}
// 	/* Test 9 */
// 	tab = ft_split("Hello World", '\0');
// 	if (!tab || !tab[0] || tab[1])
// 		errors++;
// 	else
// 		printf("Test 9 OK\n");
// 	if (tab)
// 	{
// 		free(tab[0]);
// 		free(tab);
// 	}
// 	/* Test 10 */
// 	tab = ft_split(NULL, ' ');
// 	if (tab)
// 		errors++;
// 	else
// 		printf("Test 10 OK\n");
// 	printf("\nErrors: %d/10\n", errors);
// 	if (!errors)
// 		printf("ALL TESTS PASSED!\n");
// 	else
// 		printf("SOME TESTS FAILED!\n");
// 	return (errors != 0);
// }
