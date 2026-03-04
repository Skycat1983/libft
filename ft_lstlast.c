/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helaouta <helaouta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 09:25:22 by helaouta          #+#    #+#             */
/*   Updated: 2025/12/08 14:58:27 by helaouta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
Returns the last node of the list.
lst: The beginning of the list
*/

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*tail;

	tail = lst;
	while (tail && tail->next)
	{
		tail = tail->next;
	}
	return (tail);
}
