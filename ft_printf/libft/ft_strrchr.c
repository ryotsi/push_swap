/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: faniraza <faniraza@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 08:11:17 by faniraza          #+#    #+#             */
/*   Updated: 2026/01/31 15:13:29 by faniraza         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	char	*sc;

	sc = (char *)s;
	i = ft_strlen(s);
	while (i >= 0)
	{
		if (sc[i] == (unsigned char)c)
			return (&sc[i]);
		i--;
	}
	return (NULL);
}
