/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchtibi <gchtibi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/27 18:19:08 by gchtibi           #+#    #+#             */
/*   Updated: 2026/08/27 18:20:52 by gchtibi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	char	*cut;
	char	*pip;

	pip = src + nb;
	cut = dest;
	while (*dest)
	{
		dest++;
	}
	while (src < pip && *src)
	{
		*dest = *src;
		src++;
		dest++;
	}
	*dest = '\0';
	return (cut);
}
