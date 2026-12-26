/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchtibi <gchtibi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/03 15:35:05 by gchtibi           #+#    #+#             */
/*   Updated: 2026/09/03 15:35:06 by gchtibi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	is_sep(char c, char *src)
{
	int	i;

	i = 0;
	while (src[i])
	{
		if (c == src[i])
			return (1);
		i++;
	}
	return (0);
}

int	ft_strlen1(char *src, char *charset)
{
	int	i;

	i = 0;
	while (src[i] && !is_sep(src[i], charset))
		i++;
	return (i);
}

char	*stcpy(char *src, int start, int len)
{
	char	*dest;
	int		i;

	dest = malloc(len + 1);
	if (!dest)
		return (NULL);
	i = 0;
	while (i < len)
	{
		dest[i] = src[start + i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

int	count_word(char *str, char *charset)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		while (str[i] && is_sep(str[i], charset))
			i++;
		if (str[i])
			count++;
		while (str[i] && !is_sep(str[i], charset))
			i++;
	}
	return (count);
}

char	**ft_split(char *str, char *charset)
{
	char	**src;
	int		i;
	int		j;
	int		len;

	src = malloc((count_word(str, charset) + 1) * sizeof(char *));
	if (!src)
		return (NULL);
	i = 0;
	j = 0;
	while (str[i])
	{
		while (str[i] && is_sep(str[i], charset))
			i++;
		if (str[i])
		{
			len = ft_strlen1(str + i, charset);
			src[j++] = stcpy(str, i, len);
			i += len;
		}
	}
	src[j] = NULL;
	return (src);
}
