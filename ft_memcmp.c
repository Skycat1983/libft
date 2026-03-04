/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helaouta <helaouta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 17:05:16 by helaouta          #+#    #+#             */
/*   Updated: 2025/12/09 10:34:30 by helaouta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
The	memcmp(void)  function compares the first n bytes (each interpreted as
unsigned char) of the memory areas s1 and s2.

while charMatch AND charsToCheck not exceeded
*/

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned const char	*ptr1;
	unsigned const char	*ptr2;
	size_t				i;

	if (n == 0)
		return (0);
	ptr1 = s1;
	ptr2 = s2;
	i = 0;
	while (ptr1[i] == ptr2[i] && (i < n - 1))
		i++;
	return (ptr1[i] - ptr2[i]);
}

/*
int	main(int argc, char *argv[])
{
	printf("%d\n", ft_memcmp("hello", "help", 1));
	printf("%d\n", ft_memcmp("hello", "help", 2));
	printf("%d\n", ft_memcmp("hello", "help", 3));
	printf("%d\n", ft_memcmp("hello", "help", 4));
	printf("%d\n", ft_memcmp("hello", "help", 5));
	printf("%d\n", ft_memcmp("help", "hello", 1));
	printf("%d\n", ft_memcmp("help", "hello", 3));
	printf("%d\n", ft_memcmp("help", "hello", 5));
	printf("%d\n", ft_memcmp("help", "", 3));
	printf("%d\n", ft_memcmp("", "hello", 3));
	return (0);
}

*/
