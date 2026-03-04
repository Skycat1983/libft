/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helaouta <helaouta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 11:13:06 by helaouta          #+#    #+#             */
/*   Updated: 2025/12/09 10:37:21 by helaouta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	l1;
	size_t	l2;
	char	*arr;

	if (!s1 || !s2)
		return (0);
	l1 = ft_strlen(s1);
	l2 = ft_strlen(s2);
	arr = malloc(l1 + l2 + 1);
	if (!arr)
		return (0);
	ft_memcpy(arr, s1, l1);
	ft_memcpy(arr + l1, s2, l2);
	arr[l1 + l2] = '\0';
	return (arr);
}
