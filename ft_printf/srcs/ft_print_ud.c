/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ud.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 08:53:50 by faniraza          #+#    #+#             */
/*   Updated: 2026/02/28 17:19:08 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/ft_printf.h"

int	ft_print_ud_rec(unsigned int nb)
{
	char	c;
	int		countlen;

	countlen = 0;
	if (nb >= 10)
		countlen += ft_print_ud_rec(nb / 10);
	c = (nb % 10) + '0';
	countlen += write(1, &c, 1);
	return (countlen);
}

int	ft_print_ud(va_list args)
{
	unsigned int	nb;
	int				countlen;

	nb = va_arg(args, unsigned int);
	countlen = ft_print_ud_rec(nb);
	return (countlen);
}
