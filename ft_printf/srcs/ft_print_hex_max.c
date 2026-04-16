/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex_max.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 09:48:54 by faniraza          #+#    #+#             */
/*   Updated: 2026/02/28 17:18:16 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

int	ft_print_hex_max_rec(unsigned int nb)
{
	int		countlen;
	char	*hex;

	hex = "0123456789ABCDEF";
	countlen = 0;
	if (nb >= 16)
		countlen += ft_print_hex_max_rec(nb / 16);
	countlen += write(1, &hex[nb % 16], 1);
	return (countlen);
}

int	ft_print_hex_max(va_list args)
{
	unsigned int	nb;
	int				countlen;

	nb = va_arg(args, unsigned int);
	countlen = ft_print_hex_max_rec(nb);
	return (countlen);
}
