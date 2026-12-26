/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchtibi <gchtibi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 22:48:25 by gchtibi           #+#    #+#             */
/*   Updated: 2026/11/11 22:49:14 by gchtibi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	in_string(char c, char const *s)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == c)
			return (1);
		i++;
	}
	return (0);
}

static char	*ft_allouer(char const *s2, size_t l1, size_t l2)
{
	char	*p;
	size_t	i;

	if (l2 < l1)
	{
		p = malloc(1);
		if (!p)
			return (NULL);
		p[0] = '\0';
		return (p);
	}
	p = malloc(l2 - l1 + 2);
	if (!p)
		return (NULL);
	i = 0;
	while (l1 <= l2)
	{
		p[i] = s2[l1];
		l1++;
		i++;
	}
	p[i] = '\0';
	return (p);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	len;

	if (!s1 || !set)
		return (NULL);
	if (s1[0] == '\0')
		return (ft_allouer(s1, 1, 0));
	i = 0;
	while (s1[i] && in_string(s1[i], set))
		i++;
	len = ft_strlen(s1);
	if (len > 0)
		len--;
	while (len > i && in_string(s1[len], set))
		len--;
	return (ft_allouer(s1, i, len));
}
