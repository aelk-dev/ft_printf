/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hakk <ael-hakk@student.42belgium.be>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 15:11:47 by ael-hakk          #+#    #+#             */
/*   Updated: 2026/12/22 15:23:44 by ael-hakk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_puthex(unsigned long n, char *base)
{
	char	c;

	if (n >= 16)
		ft_puthex(n / 16, base);
	c = base[n % 16];
	write(1, &c, 1);
}

int	ft_print_hex(unsigned int n, int upper)
{
	int	count;

	count = 0;
	if (upper == 1)
		ft_puthex(n, "0123456789ABCDEF");
	else
		ft_puthex(n, "0123456789abcdef");
	while (n >= 16)
	{
		n = n / 16;
		count++;
	}
	return (count + 1);
}

int	ft_print_ptr(void *ptr)
{
	unsigned long	addr;
	int				count;

	if (ptr == NULL)
	{
		ft_putstr_fd("(nil)", 1);
		return (5);
	}
	addr = (unsigned long)ptr;
	ft_putstr_fd("0x", 1);
	ft_puthex(addr, "0123456789abcdef");
	count = 2;
	while (addr >= 16)
	{
		addr = addr / 16;
		count++;
	}
	return (count + 1);
}
