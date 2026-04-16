/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/19 08:57:55 by faniraza          #+#    #+#             */
/*   Updated: 2026/02/28 13:56:43 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_desorder(t_list *stack)
{
	int		mistakes;
	int		total_paires;
	t_list	*i;
	t_list	*j;

	if (ft_lstsize(stack) == 1)
		return (0.0);
	mistakes = 0;
	total_paires = 0;
	i = stack;
	while (i)
	{
		j = i->next;
		while (j)
		{
			total_paires++;
			if (*(int *)i->content > *(int *)j->content)
				mistakes++;
			j = j->next;
		}
		i = i->next;
	}
	return ((double)mistakes / total_paires);
}

static void	run_push_swap(int ac, char **av)
{
	t_list	*a;
	t_list	*b;
	int		i;
	t_ops	ops;

	a = NULL;
	b = NULL;
	i = 1;
	init_ops(&ops);
	while (i < ac)
	{
		process_arg(&a, av[i], &ops);
		i++;
	}
	ops.disorder = compute_desorder(a);
	select_strategy(&a, &b, &ops);
	if (ops.bench)
		ft_bench(&ops);
	ft_lstclear(&a, free);
	ft_lstclear(&b, free);
}

int	main(int ac, char **av)
{
	if (ac < 2)
		return (0);
	run_push_swap(ac, av);
	return (0);
}
