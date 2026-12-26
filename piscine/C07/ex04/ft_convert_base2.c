/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchtibi <gchtibi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/03 15:50:38 by gchtibi           #+#    #+#             */
/*   Updated: 2026/09/03 15:50:39 by gchtibi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *src);

int	count_digit(int nbr, char *base)
{
	int		base_len;
	int		count;
	long	nb;

	nb = nbr;
	count = 0;
	base_len = ft_strlen(base);
	if (nbr <= 0)
		count++;
	if (nb < 0)
		nb = -nb;
	while (nb > 0)
	{
		count++;
		nb = nb / base_len;
	}
	return (count);
}

char	*itoa_base(int nbr, char *base)
{
	int		b;
	int		base_len;
	char	*tab;
	long	nb;

	nb = nbr;
	base_len = ft_strlen(base);
	b = count_digit(nbr, base);
	tab = malloc(b + 1);
	if (tab == NULL)
		return (NULL);
	tab[b] = '\0';
	if (nb == 0)
		tab[0] = base[0];
	if (nb < 0)
	{
		tab[0] = '-';
		nb = -nb;
	}
	while (nb > 0)
	{
		tab[--b] = base[nb % base_len];
		nb = nb / base_len;
	}
	return (tab);
}
