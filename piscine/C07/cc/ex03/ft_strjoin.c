/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchtibi <gchtibi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/03 15:42:15 by gchtibi           #+#    #+#             */
/*   Updated: 2026/09/03 15:51:25 by gchtibi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	compte(char *src)
{
	int	i;

	i = 0;
	while (src[i])
		i++;
	return (i);
}

void	copie(char *dest, char *src, int *k)
{
	int	j;

	j = 0;
	while (src[j])
	{
		dest[*k] = src[j];
		(*k)++;
		j++;
	}
}

int	taille(int size, char **strs, char *sep)
{
	int	i;
	int	len;

	i = 0;
	len = size * compte(sep);
	while (i < size)
		len += compte(strs[i++]);
	return (len);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*dest;
	int		i;
	int		k;

	if (size == 0)
	{
		dest = malloc(1);
		if (dest)
			dest[0] = '\0';
		return (dest);
	}
	dest = malloc(taille(size, strs, sep) + 1);
	if (!dest)
		return (NULL);
	i = 0;
	k = 0;
	while (i < size)
	{
		copie(dest, strs[i++], &k);
		copie(dest, sep, &k);
	}
	dest[k - compte(sep)] = '\0';
	return (dest);
}
