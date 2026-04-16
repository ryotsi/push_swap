/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 09:37:22 by faniraza          #+#    #+#             */
/*   Updated: 2026/01/29 16:52:51 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	char	*b;
	char	*l;
	size_t	i;
	size_t	j;

	b = (char *)big;
	l = (char *)little;
	i = 0;
	j = 0;
	if (l[i] == '\0')
		return (b);
	while (b[i] && i < len)
	{
		while (b[i + j] && l[j] && (i + j) < len && b[i + j] == l[j])
		{
			j++;
			if (l[j] == '\0')
				return (&b[i]);
		}
		i++;
	}
	return (0);
}
