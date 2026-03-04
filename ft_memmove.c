/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helaouta <helaouta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 15:30:14 by helaouta          #+#    #+#             */
/*   Updated: 2025/12/09 10:34:59 by helaouta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
	d < s
	s =       3, 4, 5, 6
	d = 1, 2, 3, 4, 5
	NO OVERWRITE RISK WHEN COPYING FORWARD

	s < d
	s = 1, 2, 3, 4, 5
	d =       3, 4, 5, 6
	OVERWRITE RISK WHEN COPYING FORWARDS

	rule: check nulls with char pointers, not void pointers
*/

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	unsigned const char	*s;
	size_t				i;

	if (dest == NULL && src == NULL)
		return (NULL);
	s = src;
	d = dest;
	if (d && s && d < s)
	{
		i = 0;
		while (i < n)
		{
			d[i] = s[i];
			i++;
		}
	}
	else
	{
		while (n-- > 0)
		{
			d[n] = s[n];
		}
	}
	return (dest);
}
