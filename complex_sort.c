/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/25 08:19:19 by faniraza          #+#    #+#             */
/*   Updated: 2026/02/28 16:32:06 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_max_bits(t_list *a)
{
	int	bits;
	int	max;

	max = 0;
	while (a)
	{
		if (a->index > max)
			max = a->index;
		a = a->next;
	}
	bits = 0;
	while ((max >> bits) != 0)
		bits++;
	return (bits);
}

static void	radix_sort(t_list **a, t_list **b, t_ops *ops)
{
	int	size;
	int	max_bits;
	int	i;
	int	j;

	size = ft_lstsize(*a);
	get_pos(*a, size);
	max_bits = get_max_bits(*a);
	i = 0;
	while (i < max_bits)
	{
		j = 0;
		while (j++ < size)
		{
			if ((((*a)->index >> i) & 1) == 0)
				pb(a, b, ops);
			else
				ra(a, ops);
		}
		while (*b)
			pa(a, b, ops);
		i++;
	}
}

void	complex_sort(t_list **a, t_list **b, t_ops *ops)
{
	int	size;

	size = ft_lstsize(*a);
	if (size == 1)
		return ;
	if (size == 2)
		sort_two(a, ops);
	else if (size == 3)
		sort_three(a, ops);
	else if (size <= 5)
		sort_five(a, b, ops);
	else
		radix_sort(a, b, ops);
}
