/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchtibi <gchtibi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/03 15:49:02 by gchtibi           #+#    #+#             */
/*   Updated: 2026/09/03 15:49:03 by gchtibi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *src)
{
	int	i;

	i = 0;
	while (src[i])
		i++;
	return (i);
}

int	check_base(char *base)
{
	int	i;
	int	j;
	int	len;

	len = ft_strlen(base);
	if (len < 2)
		return (0);
	i = 0;
	while (base[i])
	{
		if (base[i] == ' ' || (base[i] >= 9 && base[i] <= 13)
			|| base[i] == '+' || base[i] == '-')
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	get_index(char c, char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (c == str[i])
			return (i);
		i++;
	}
	return (-1);
}

int	atoi_base(char *src, char *base)
{
	int	i;
	int	signe;
	int	result;
	int	len;

	signe = 1;
	result = 0;
	len = ft_strlen(base);
	i = 0;
	while (src[i] == ' ' || (src[i] >= 9 && src[i] <= 13))
		i++;
	while (src[i] == '+' || src[i] == '-')
	{
		if (src[i] == '-')
			signe = -signe;
		i++;
	}
	while (src[i] && get_index(src[i], base) != -1)
	{
		result = result * len + get_index(src[i], base);
		i++;
	}
	return (result * signe);
}

int		count_digit(int nbr, char *base);
char	*itoa_base(int nbr, char *base);

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	int	nbr_decimal;

	if (!check_base(base_from) || !check_base(base_to))
		return (NULL);
	nbr_decimal = atoi_base(nbr, base_from);
	return (itoa_base(nbr_decimal, base_to));
}
