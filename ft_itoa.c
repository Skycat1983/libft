/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helaouta <helaouta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 12:29:23 by helaouta          #+#    #+#             */
/*   Updated: 2025/12/09 10:41:03 by helaouta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
ITOA
Allocates memory (using malloc(3)) and returns
a string representing the integer received as an
argument. Negative numbers must be handled

n: The integer to convert

RETURN
The string representing the integer.
NULL if the allocation fails.
*/

static long	digit_count(int n)
{
	long	digits;
	long	nb;

	digits = 1;
	nb = n;
	if (nb < 0)
	{
		digits++;
		nb = -nb;
	}
	while (nb > 9)
	{
		nb /= 10;
		digits++;
	}
	return (digits);
}

static void	fill_arr(char *arr, long nb, long digits)
{
	long	i;

	i = digits - 1;
	arr[digits] = '\0';
	if (nb < 0)
		nb = -nb;
	while (i >= 0)
	{
		arr[i] = (nb % 10) + '0';
		nb /= 10;
		i--;
	}
}

char	*ft_itoa(int n)
{
	long	nb;
	long	digits;
	char	*arr;

	nb = n;
	digits = digit_count(nb);
	arr = malloc(digits + 1);
	if (!arr)
		return (0);
	fill_arr(arr, nb, digits);
	if (nb < 0)
		arr[0] = '-';
	return (arr);
}
