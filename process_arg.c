/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_arg.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 10:02:34 by faniraza          #+#    #+#             */
/*   Updated: 2026/03/02 16:15:29 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	set_mode(t_list **a, t_ops *ops, t_mode mode)
{
	if (ops->mode_set)
		error_exit(a, ops);
	ops->mode = mode;
	ops->mode_set = 1;
}

static void	process_flag(t_list **a, char *str, t_ops *ops)
{
	if (ft_strncmp(str, "--", 2) == 0)
	{
		if (!ft_strcmp(str, "--simple"))
			set_mode(a, ops, SIMPLE);
		else if (!ft_strcmp(str, "--medium"))
			set_mode(a, ops, MEDIUM);
		else if (!ft_strcmp(str, "--complex"))
			set_mode(a, ops, COMPLEX);
		else if (!ft_strcmp(str, "--adaptive"))
			set_mode(a, ops, ADAPTIVE);
		else if (!ft_strcmp(str, "--bench"))
			ops->bench = 1;
		else
			error_exit(a, ops);
	}
	else
		add_number(a, str, ops);
}

void	process_arg(t_list **a, char *arg, t_ops *ops)
{
	int		i;

	ops->split = ft_split(arg, ' ');
	if (!ops->split || !ops->split[0])
	{
		error_exit(a, ops);
	}
	i = 0;
	while (ops->split[i])
	{
		process_flag(a, ops->split[i], ops);
		i++;
	}
	free_split(ops->split);
}
