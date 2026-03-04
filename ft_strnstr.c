/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helaouta <helaouta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 10:13:03 by helaouta          #+#    #+#             */
/*   Updated: 2025/12/09 10:38:06 by helaouta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
locate string in substring
little = null-terminated
could use strncmp? strlen?
*/

static int	match_end(const char *big, const char *little, size_t len)
{
	size_t	i;

	i = 0;
	while (i < len && big[i] && little[i] && (big[i] == little[i]))
		i++;
	return (i);
}

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	little_len;
	size_t	end;

	if (*little == '\0')
		return ((char *)big);
	i = 0;
	little_len = 0;
	while (little[little_len])
		little_len++;
	while (i < len && big[i])
	{
		if (big[i] == little[0])
		{
			end = match_end(big + i, little, len - i);
			if (end == little_len)
				return ((char *)big + i);
		}
		i++;
	}
	return (0);
}
