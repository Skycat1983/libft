/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helaouta <helaouta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 14:13:17 by helaouta          #+#    #+#             */
/*   Updated: 2025/12/09 10:34:11 by helaouta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
Iterates through the list ’lst’ and applies the
function ’f’ to the content of each node.

lst: The address of a pointer to a node.
f: The address of the function to apply to each
node’s content.

while (lst)
{
	f(lst->content);
	lst = lst->next;
}
*/

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	void	*content;
	t_list	*next;

	if (!lst || !f)
		return ;
	content = lst->content;
	next = lst->next;
	f(content);
	while (next)
	{
		lst = next;
		content = lst->content;
		f(content);
		next = lst->next;
	}
}
