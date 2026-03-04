/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helaouta <helaouta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 17:46:30 by helaouta          #+#    #+#             */
/*   Updated: 2025/12/01 17:07:09 by helaouta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_whitespace(int c)
{
	return ((c >= 9 && c <= 13) || c == 32);
}

int	ft_atoi(const char *nptr)
{
	int		i;
	long	sum;
	int		sign;

	i = 0;
	while (is_whitespace((int)nptr[i]))
		i++;
	sign = 1;
	if (nptr[i] == '-')
		sign *= -1;
	if (nptr[i] == '+' || nptr[i] == '-')
		i++;
	sum = 0;
	while (ft_isdigit((int)nptr[i]))
	{
		sum = (nptr[i] - '0') + (sum * 10);
		i++;
	}
	return ((int)sum * sign);
}
