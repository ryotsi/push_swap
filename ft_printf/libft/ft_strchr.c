/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 15:38:51 by faniraza          #+#    #+#             */
/*   Updated: 2026/01/31 15:08:15 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int		i;
	char	*sc;

	i = 0;
	sc = (char *)s;
	while (sc[i])
	{
		if (sc[i] == (unsigned char)c)
			return (&sc[i]);
		i++;
	}
	if (sc[i] == (unsigned char)c)
		return (&sc[i]);
	return (NULL);
}
