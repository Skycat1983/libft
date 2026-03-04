/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helaouta <helaouta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 14:43:48 by helaouta          #+#    #+#             */
/*   Updated: 2025/12/09 10:38:33 by helaouta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
Trim characters from 'set' off both ends of s1.
iterate forwards through s1
ft_strchr checks each index for when !char in set is found
!char in set = end of the beginning
iterate backwards through s1
ft_strrchr checks each index for when !char in set is found
!char in set = beginning of the end
*/
char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	len;
	int		start;
	int		end;
	int		i;
	char	*arr;

	if (!set || !s1)
		return (0);
	len = ft_strlen(s1);
	start = 0;
	while (s1[start] && ft_strchr(set, s1[start]))
		start++;
	end = (len);
	while (end > start && ft_strrchr(set, s1[end - 1]))
		end--;
	arr = malloc(end - start + 1 * sizeof(char));
	if (!arr)
		return (0);
	i = 0;
	while (start < end)
		arr[i++] = s1[start++];
	arr[i] = '\0';
	return (arr);
}
