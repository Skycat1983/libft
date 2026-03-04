/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helaouta <helaouta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 15:07:57 by helaouta          #+#    #+#             */
/*   Updated: 2025/12/09 12:23:19 by helaouta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
Iterates through the list ’lst’, applies the
function ’f’ to each node’s content, and creates
a new list resulting of the successive applications
of the function ’f’. The ’del’ function is used to
delete the content of a node if needed.

lst: The address of a pointer to a node.
f: The address of the function applied to each
node’s content.
del: The address of the function used to delete a
node’s content if needed.
*/

static void	reassign(t_list **new_node, t_list *next_node, t_list **lst)
{
	(*new_node)->next = next_node;
	*new_node = next_node;
	*lst = (*lst)->next;
}
/*f is function that takes pointer to generic piece of data*/

static t_list	*safe_new_node(void *(*f)(void *), void (*del)(void *),
		t_list **new_lst, void *content)
{
	void	*new_content;
	t_list	*node;

	new_content = f(content);
	node = ft_lstnew(new_content);
	if (!node)
	{
		del(new_content);
		ft_lstclear(new_lst, del);
		return (NULL);
	}
	return (node);
}

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_lst;
	t_list	*new_node;
	t_list	*next;
	void	*new_content;

	if (!lst || !f)
		return (NULL);
	new_content = f(lst->content);
	new_node = ft_lstnew(new_content);
	if (!new_node)
	{
		del(new_content);
		return (NULL);
	}
	new_lst = new_node;
	lst = lst->next;
	while (lst)
	{
		next = safe_new_node(f, del, &new_lst, lst->content);
		if (!next)
			return (NULL);
		reassign(&new_node, next, &lst);
	}
	return (new_lst);
}
