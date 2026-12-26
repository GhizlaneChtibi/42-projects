/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchtibi <gchtibi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 22:46:22 by gchtibi           #+#    #+#             */
/*   Updated: 2026/11/15 21:37:56 by gchtibi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*k;
	size_t	len;
	size_t	i;

	len = ft_strlen(s);
	k = (char *)malloc(sizeof(char) * (len + 1));
	if (!k)
		return (NULL);
	i = 0;
	while (i < len)
	{
		k[i] = s[i];
		i++;
	}
	k[i] = '\0';
	return (k);
}
