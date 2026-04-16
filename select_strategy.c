/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   select_strategy.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 10:01:51 by faniraza          #+#    #+#             */
/*   Updated: 2026/02/28 14:04:06 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	adaptive_sort(t_list **a, t_list **b, t_ops *ops)
{
	if (ops->disorder < 0.2)
		simple_sort(a, b, ops);
	else if (ops->disorder < 0.5)
		medium_sort(a, b, ops);
	else
		complex_sort(a, b, ops);
}

void	select_strategy(t_list **a, t_list **b, t_ops *ops)
{
	if (!a || !*a || ft_lstsize(*a) <= 1 || ops->disorder == 0.0)
		return ;
	if (ops->mode == SIMPLE)
		simple_sort(a, b, ops);
	else if (ops->mode == MEDIUM)
		medium_sort(a, b, ops);
	else if (ops->mode == COMPLEX)
		complex_sort(a, b, ops);
	else
		adaptive_sort(a, b, ops);
}
