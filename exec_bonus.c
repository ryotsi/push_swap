/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exec_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/01 15:48:19 by faniraza          #+#    #+#             */
/*   Updated: 2026/03/02 12:41:55 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	is_sorted(t_list *a)
{
	while (a && a->next)
	{
		if (*(int *)a->content > *(int *)a->next->content)
			return (0);
		a = a->next;
	}
	return (1);
}

static int	exec_swap_push(t_list **a, t_list **b, char *line)
{
	if (!ft_strcmp(line, "sa"))
		do_sa(a);
	else if (!ft_strcmp(line, "sb"))
		do_sb(b);
	else if (!ft_strcmp(line, "ss"))
		do_ss(a, b);
	else if (!ft_strcmp(line, "pa"))
		do_pa(a, b);
	else if (!ft_strcmp(line, "pb"))
		do_pb(a, b);
	else
		return (0);
	return (1);
}

static int	exec_rotate(t_list **a, t_list **b, char *line)
{
	if (!ft_strcmp(line, "ra"))
		do_ra(a);
	else if (!ft_strcmp(line, "rb"))
		do_rb(b);
	else if (!ft_strcmp(line, "rr"))
		do_rr(a, b);
	else if (!ft_strcmp(line, "rra"))
		do_rra(a);
	else if (!ft_strcmp(line, "rrb"))
		do_rrb(b);
	else if (!ft_strcmp(line, "rrr"))
		do_rrr(a, b);
	else
		return (0);
	return (1);
}

int	exec_op(t_list **a, t_list **b, char *line)
{
	if (exec_swap_push(a, b, line))
		return (1);
	if (exec_rotate(a, b, line))
		return (1);
	return (0);
}
