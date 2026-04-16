/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 09:53:07 by faniraza          #+#    #+#             */
/*   Updated: 2026/02/13 10:16:34 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

int	parse(char c, va_list args)
{
	if (c == 'c')
		return (ft_print_char(args));
	if (c == 's')
		return (ft_print_str(args));
	if (c == 'p')
		return (ft_print_ptr(args));
	if (c == 'd' || c == 'i')
		return (ft_print_num(args));
	if (c == 'u')
		return (ft_print_ud(args));
	if (c == 'x')
		return (ft_print_hex_min(args));
	if (c == 'X')
		return (ft_print_hex_max(args));
	if (c == '%')
		return (write(1, "%", 1));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	size_t	i;
	int		printed;

	if (!format)
		return (-1);
	va_start(args, format);
	i = 0;
	printed = 0;
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			printed += parse(format[i + 1], args);
			i++;
		}
		else
		{
			write(1, &format[i], 1);
			printed++;
		}
		i++;
	}
	va_end(args);
	return (printed);
}
