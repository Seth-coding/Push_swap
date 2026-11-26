/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_lstadd_back.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: clepfeif <clepfeif@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/04 11:07:44 by clepfeif         #+#    #+#              */
/*   Updated: 2026/11/05 09:58:15 by clepfeif        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*lastnode;

	if (!lst)
		return ;
	if (!new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	lastnode = ft_lstlast(*lst);
	lastnode->next = new;
}
// #include "libft.h"
// #include <stdio.h>
// #include <stdlib.h>

// int	main(void)
// {
// 	t_list	*lst;
// 	t_list	*new;
// 	t_list	*current;

// 	lst = ft_lstnew("Premier");
// 	lst->next = ft_lstnew("Deuxieme");
// 	new = ft_lstnew("Troisieme");
// 	ft_lstadd_back(&lst, new);
// 	current = lst;
// 	while (current)
// 	{
// 		printf("%s\n", (char *) current->content);
// 		current = current->next;
// 	}
// 	free(lst->next->next);
// 	free(lst->next);
// 	free(lst);
// 	return (0);
// }
