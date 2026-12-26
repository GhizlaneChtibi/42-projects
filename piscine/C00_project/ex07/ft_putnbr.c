/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchtibi <gchtibi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/13 14:21:35 by gchtibi           #+#    #+#             */
/*   Updated: 2026/08/17 13:16:08 by gchtibi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	pw(int c)
{
	int	i;
	int	k;

	k = 1;
	i = 0;
	while (i < c)
	{
		k *= 10;
		i++;
	}
	return (k);
}

void	ft_do(int c, int b, int nb)
{
	int		t;
	char	p;

	while (c >= 1)
	{
		nb = b - (nb * pw(c));
		t = nb / pw(c - 1);
		p = t + '0';
		write(1, &p, 1);
		c--;
		b = nb;
		nb = t;
	}
}

void	ft_ecrire(int nb)
{
	int		b;
	int		c;
	int		t;
	char	p;

	c = 0;
	b = nb;
	while (nb > 9)
	{
		nb /= 10;
		c++;
	}
	p = nb + '0';
	write(1, &p, 1);
	ft_do(c, b, nb);
}

void	ft_putnbr(int nb)
{
	if (nb >= 0)
	{
		ft_ecrire(nb);
	}
	else if (nb < 0)
	{
		if (nb == -2147483648)
		{
			write(1, "-2147483648", 11);
		}
		else
		{
			nb = -nb;
			write(1, "-", 1);
			ft_ecrire(nb);
		}
	}
}
