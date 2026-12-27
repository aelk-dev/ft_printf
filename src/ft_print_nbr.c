/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nbr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hakk <ael-hakk@student.42belgium.be>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 14:17:13 by ael-hakk          #+#    #+#             */
/*   Updated: 2026/12/22 15:10:40 by ael-hakk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_nbr(int n)
{
	int		count;
	long	nb;

	nb = n;
	count = 0;
	ft_putnbr_fd(n, 1);
	if (nb < 0)
	{
		count += 1;
		nb = -nb;
	}
	while (nb >= 10)
	{
		nb = nb / 10;
		count++;
	}
	return (count + 1);
}

static void	ft_putnbr_unsigned(unsigned int n)
{
	char	c;

	if (n >= 10)
		ft_putnbr_unsigned(n / 10);
	c = n % 10 + '0';
	write(1, &c, 1);
}

int	ft_print_unsigned(unsigned int n)
{
	int	count;

	count = 0;
	ft_putnbr_unsigned(n);
	while (n >= 10)
	{
		n = n / 10;
		count++;
	}
	return (count + 1);
}
