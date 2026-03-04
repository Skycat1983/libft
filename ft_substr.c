/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helaouta <helaouta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/28 09:55:46 by helaouta          #+#    #+#             */
/*   Updated: 2025/12/09 10:38:37 by helaouta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
Allocates memory (using malloc(3)) and returns a
substring from the string ’s’.
The substring starts at index ’start’ and has a
maximum length of ’len’

s: The original string from which to create the
substring.
start: The starting index of the substring within
’s’.
len: The maximum length of the substring.

RETUURN
The substring.
NULL if the allocation fails.

STEPS:
steps:
- if !s return 0
(no string to work with)

- if start >= s_len return strdup("")
(start outside string → avoid out of bounds read)

- if len > s_len - start clamp len
(avoid reading past end of s)

- malloc len+1
(space for substring + terminator)

- copy from s[start] up to len chars
(safe because of checks above)

- add '\0'
(ensure proper c-string)
- return substring
*/
char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	s_len;
	char	*sub;
	size_t	i;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (start >= s_len)
		return (ft_strdup(""));
	if (len > s_len - start)
		len = s_len - start;
	sub = malloc(len + 1);
	if (!sub)
		return (NULL);
	i = 0;
	while (i < len)
	{
		sub[i] = s[start + i];
		i++;
	}
	sub[i] = '\0';
	return (sub);
}
