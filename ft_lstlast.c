/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_lstlast.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/04 10:17:49 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/05 09:58:08 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
	{
		lst = lst->next;
	}
	return (lst);
}
// #include "libft.h"
// #include <stdio.h>
// #include <stdlib.h>

// int	main(void)
// {
// 	t_list	*lst;
// 	t_list	*last;

// 	lst = ft_lstnew("Premier");
// 	lst->next = ft_lstnew("Deuxieme");
// 	lst->next->next = ft_lstnew("Dernier");
// 	last = ft_lstlast(lst);
// 	if (last)
// 		printf("Dernier element : %s\n", (char *) last->content);
// 	return (0);
// }
