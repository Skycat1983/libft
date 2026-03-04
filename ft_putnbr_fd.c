/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: helaouta <helaouta@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/01 16:22:50 by helaouta          #+#    #+#             */
/*   Updated: 2026/01/07 13:40:10 by helaouta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int nb, int fd)
{
	long int	n;
	long int	count;

	count = 0;
	n = nb;
	if (n < 0)
	{
		ft_putchar_fd('-', fd);
		n *= -1;
		count++;
	}
	if (n >= 0 && n <= 9)
	{
		ft_putchar_fd((n + '0'), fd);
	}
	if (n > 9)
	{
		ft_putnbr_fd(n / 10, fd);
		ft_putnbr_fd(n % 10, fd);
	}
}
/*
int	main(void)
{
	int fd = 1;

	ft_putnbr_fd(23456, fd);
	write(1, "\n", 1);
	ft_putnbr_fd(0, fd);
	write(1, "\n", 1);

	ft_putnbr_fd(-1, fd);
	write(1, "\n", 1);

	ft_putnbr_fd(INT_MAX, fd);
	write(1, "\n", 1);

	ft_putnbr_fd(INT_MIN, fd);
	write(1, "\n", 1);

	return (0);
}*/