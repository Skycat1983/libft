/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helaouta <helaouta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/27 09:11:37 by helaouta          #+#    #+#             */
/*   Updated: 2025/12/08 12:44:27 by helaouta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
s1 < s2 = MINUS
s1 = s2 = ZERO
s1 > s2 = PLUS

- cast strings to unsigned char so comparisons use byte values 0–255.
(otherwise it breaks on chars >= 128)
- !size = return 0.
- iterate up to n, stopping early if both chars are '\0'.
- if s1 != s2, return the unsigned byte difference.
- if no mismatch in the first n bytes, return 0.
*/

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t			i;
	unsigned char	*str1;
	unsigned char	*str2;

	str1 = (unsigned char *)s1;
	str2 = (unsigned char *)s2;
	i = 0;
	if (n == 0)
		return (0);
	while (i < n && (str1[i] != '\0' || str2[i] != '\0'))
	{
		if (str1[i] != str2[i])
			return (str1[i] - str2[i]);
		i++;
	}
	return (0);
}
