/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hakk <ael-hakk@student.42belgium.be>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 15:57:42 by ael-hakk          #+#    #+#             */
/*   Updated: 2026/12/22 15:25:11 by ael-hakk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_convert(char c, va_list l)
{
	if (c == 'c')
		return (ft_print_char(va_arg(l, int)));
	else if (c == 's')
		return (ft_print_str(va_arg(l, char *)));
	else if (c == 'p')
		return (ft_print_ptr(va_arg(l, void *)));
	else if (c == 'd' || c == 'i')
		return (ft_print_nbr(va_arg(l, int)));
	else if (c == 'u')
		return (ft_print_unsigned(va_arg(l, unsigned int)));
	else if (c == 'x')
		return (ft_print_hex(va_arg(l, unsigned int), 0));
	else if (c == 'X')
		return (ft_print_hex(va_arg(l, unsigned int), 1));
	else if (c == '%')
		return (ft_print_char('%'));
	return (0);
}
