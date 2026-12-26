/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchtibi <gchtibi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/31 20:14:46 by gchtibi           #+#    #+#             */
/*   Updated: 2026/09/01 17:02:41 by gchtibi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	puissance(int a, int b)
{
	if (b == 0)
	{
		return (1);
	}
	else if (b == 1)
	{
		return (a);
	}
	return (a * puissance(a, b - 1));
}

int	trouver(char c, char *base)
{
	int	i;

	i = 0;
	while (base[i])
	{
		if (c == base[i])
		{
			return (i);
		}
		i++;
	}
	return (-1);
}

int	_isvalide(char *base)
{
	int	l;
	int	j;
	int	i;

	i = 0;
	while (base[i])
	{
		if ((base[i] == '-' || base[i] == '+') || (base[i] == ' '
				|| (base[i] >= 9 && base[i] <= 13)))
			return (0);
		i++;
	}
	if (i < 2)
		return (0);
	l = -1;
	while (++l < i - 1)
	{
		j = l;
		while (++j < i)
		{
			if (base[l] == base[j])
				return (0);
		}
	}
	return (1);
}

int	coeff(char *str, char *base)
{
	int	len1;
	int	len2;
	int	i;
	int	n;

	n = 0;
	i = 0;
	len1 = 0;
	len2 = 0;
	while (base[len2])
	{
		len2++;
	}
	while (str[len1] && trouver(str[len1], base) != -1)
	{
		len1++;
	}
	while (i < len1)
	{
		n = n + trouver(str[i], base) * puissance(len2, len1 - i - 1);
		i++;
	}
	return (n);
}

int	ft_atoi_base(char *str, char *base)
{
	int	n;
	int	signe;

	signe = 1;
	if (_isvalide(base) == 1)
	{
		while (*str == ' ' || (*str >= 9 && *str <= 13))
		{
			str++;
		}
		while (*str == '+' || *str == '-')
		{
			if (*str == '-')
				signe *= -1;
			str++;
		}
		n = coeff(str, base);
		return (signe * n);
	}
	return (0);
}

#include <stdio.h>
int main(){
	int k;
	k = ft_atoi_base("0101","01");
	printf("%d",k);
}