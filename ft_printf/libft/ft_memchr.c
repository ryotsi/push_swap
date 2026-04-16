/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 08:32:40 by faniraza          #+#    #+#             */
/*   Updated: 2026/02/23 08:08:05 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				i;
	const unsigned char	*su;

	i = 0;
	su = (const unsigned char *)s;
	while (i < n)
	{
		if (su[i] == (unsigned char)c)
			return ((void *)&su[i]);
		i++;
	}
	return (NULL);
}
