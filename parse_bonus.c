/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/01 16:02:25 by faniraza          #+#    #+#             */
/*   Updated: 2026/03/02 09:48:27 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static void	parse_one(t_list **a, char *str, char **split)
{
	if (ft_strncmp(str, "--", 2) == 0)
	{
		free_split(split);
		error_exit_bonus(a);
	}
	else
		add_number_bonus(a, str, split);
}

void	parse_args(int ac, char **av, t_list **a)
{
	char	**split;
	int		i;
	int		j;

	i = 1;
	while (i < ac)
	{
		split = ft_split(av[i], ' ');
		if (!split || !split[0])
		{
			free_split(split);
			error_exit_bonus(a);
		}
		j = 0;
		while (split[j])
		{
			parse_one(a, split[j], split);
			j++;
		}
		free_split(split);
		i++;
	}
}
