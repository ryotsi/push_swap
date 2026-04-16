/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 15:41:06 by faniraza          #+#    #+#             */
/*   Updated: 2026/02/28 16:59:39 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_put_double(double d, int n)
{
	int		nb;
	int		integer;
	double	dec;

	if (d < 0)
	{
		ft_putchar_fd('-', 2);
		d = -d;
	}
	nb = d;
	ft_putnbr_fd(nb, 2);
	ft_putchar_fd('.', 2);
	dec = d - nb;
	while (n-- > 0)
	{
		dec *= 10;
		integer = (int)dec;
		ft_putchar_fd(integer + '0', 2);
		dec -= integer;
	}
}

void	print_one_op(char *name, int count, int last)
{
	ft_putstr_fd(name, 2);
	ft_putstr_fd(":  ", 2);
	ft_putnbr_fd(count, 2);
	if (!last)
		ft_putstr_fd("  ", 2);
	else
		ft_putchar_fd('\n', 2);
}
