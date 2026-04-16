/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/01 14:53:47 by faniraza          #+#    #+#             */
/*   Updated: 2026/03/02 09:21:57 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static void	clean_line(char *line, char **clean)
{
	int	len;

	len = ft_strlen(line);
	if (len > 0 && line[len - 1] == '\n')
		*clean = ft_substr(line, 0, len - 1);
	else
		*clean = ft_strdup(line);
}

static void	read_and_exec(t_list **a, t_list **b)
{
	char	*line;
	char	*clean;

	line = get_next_line(0);
	while (line)
	{
		clean_line(line, &clean);
		free(line);
		if (!exec_op(a, b, clean))
		{
			free(clean);
			ft_lstclear(a, free);
			ft_lstclear(b, free);
			write(2, "Error\n", 6);
			exit(1);
		}
		free(clean);
		line = get_next_line(0);
	}
}

int	main(int ac, char **av)
{
	t_list	*a;
	t_list	*b;

	if (ac < 2)
		return (0);
	a = NULL;
	b = NULL;
	parse_args(ac, av, &a);
	read_and_exec(&a, &b);
	if (is_sorted(a) && !b)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	ft_lstclear(&a, free);
	ft_lstclear(&b, free);
	return (0);
}
