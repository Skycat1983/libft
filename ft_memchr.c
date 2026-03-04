/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helaouta <helaouta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 15:29:26 by helaouta          #+#    #+#             */
/*   Updated: 2025/12/09 10:34:45 by helaouta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
locate byte in byte string
the	memchr(void) function locates the first occurence of c in s
scan initial n bytes of memory pointed to by s
create ptr variable so that we don't try to index pointer to void
*/

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*ptr;
	size_t				i;

	ptr = s;
	i = 0;
	while (i < n)
	{
		if ((unsigned char)c == ptr[i])
			return ((void *)&ptr[i]);
		i++;
	}
	return (0);
}
