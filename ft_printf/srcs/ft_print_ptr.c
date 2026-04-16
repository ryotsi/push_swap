/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 07:39:31 by faniraza          #+#    #+#             */
/*   Updated: 2026/02/28 17:18:44 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

int	ft_print_hex(unsigned long n)
{
	char	*hex;
	int		countlen;

	hex = "0123456789abcdef";
	countlen = 0;
	if (n >= 16)
		countlen += ft_print_hex(n / 16);
	countlen += write(1, &hex[n % 16], 1);
	return (countlen);
}

int	ft_print_ptr(va_list args)
{
	void			*ptr;
	unsigned long	ptr_ul;
	int				countlen;

	ptr = va_arg(args, void *);
	ptr_ul = (unsigned long)ptr;
	if (ptr_ul == 0)
		return (write(1, "(nil)", 5));
	else
	{
		countlen = write(1, "0x", 2);
		countlen += ft_print_hex(ptr_ul);
	}
	return (countlen);
}
