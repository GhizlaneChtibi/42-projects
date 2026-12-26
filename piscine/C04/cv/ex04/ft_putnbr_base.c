/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchtibi <gchtibi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/30 21:39:34 by gchtibi           #+#    #+#             */
/*   Updated: 2026/08/31 22:59:28 by gchtibi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	is_valid(char *base)
{
	int	i;
	int	l;
	int	j;

	l = 0;
	i = 0;
	while (base[l])
		l++;
	if (l < 2)
		return (0);
	while (i < l)
	{
		if (base[i] == '-' || base[i] == '+' || base[i] == ' ' || (base[i] >= 9
				&& base[i] <= 13))
			return (0);
		j = i + 1;
		while (j < l)
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int		len;
	long	nb;

	len = 0;
	nb = (long)nbr;
	if (is_valid(base))
	{
		if (nb < 0)
		{
			write(1, "-", 1);
			nb = -nb;
		}
		while (base[len])
		{
			len++;
		}
		if (nb >= len)
			ft_putnbr_base((int)(nb / (len)), base);
		write(1, &base[nb % (len)], 1);
	}
}
