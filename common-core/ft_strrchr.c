/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchtibi <gchtibi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 22:48:22 by gchtibi           #+#    #+#             */
/*   Updated: 2026/11/11 22:49:51 by gchtibi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		n;
	char	*k;

	n = 0;
	k = (char *)s;
	while (k[n])
		n++;
	while (n >= 0)
	{
		if (k[n] == (char)c)
			return (&k[n]);
		n--;
	}
	return (NULL);
}
