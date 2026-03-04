/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helaouta <helaouta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 09:21:53 by helaouta          #+#    #+#             */
/*   Updated: 2025/12/09 10:36:58 by helaouta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
save a copy of a string
- allocate memory
- make copy
- return pointer to copy if successful
- return 0 if insufficient memory available
*/

char	*ft_strdup(const char *src)
{
	size_t	len;
	char	*dst;

	len = ft_strlen(src) + 1;
	dst = malloc(len);
	if (!dst)
		return (0);
	return (ft_memcpy(dst, src, len));
}
