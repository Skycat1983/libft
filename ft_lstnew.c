/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helaouta <helaouta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 09:48:54 by helaouta          #+#    #+#             */
/*   Updated: 2025/12/09 10:34:20 by helaouta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
does NOT copy the array
does NOT resize the array
does NOT free the array
it simply stores the pointer you give it

-> structure pointer dereference operator

struct_ptr->field
=
(*struct_ptr).field

node->content
=
(*node).content
*/

t_list	*ft_lstnew(void *content)
{
	t_list	*nptr;

	nptr = malloc(sizeof(t_list));
	if (!nptr)
		return (0);
	nptr->content = content;
	nptr->next = 0;
	return (nptr);
}
