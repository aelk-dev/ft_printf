/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ael-hakk <ael-hakk@student.42belgium.be>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 10:50:11 by ael-hakk          #+#    #+#             */
/*   Updated: 2026/12/21 16:04:33 by ael-hakk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *str, ...)
{
	int		total;
	int		i;
	va_list	list;

	total = 0;
	i = 0;
	va_start(list, str);
	while (str[i])
	{
		if (str[i] == '%' && str[i + 1] != '\0')
		{
			total += ft_convert(str[i + 1], list);
			i++;
		}
		else
		{
			ft_putchar_fd(str[i], 1);
			total++;
		}
		i++;
	}
	va_end(list);
	return (total);
}
