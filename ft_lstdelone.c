/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helaouta <helaouta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 11:27:22 by helaouta          #+#    #+#             */
/*   Updated: 2025/12/09 10:34:08 by helaouta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
Takes a node as parameter and frees [only] its CONTENT
using the function ’del’. Free the node itself but
does NOT free the next node.

lst: The node to free.
del: The address of the function used to delete
the content.
*/
#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	del(lst->content);
	free(lst);
}
