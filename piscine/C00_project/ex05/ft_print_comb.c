/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchtibi <gchtibi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/13 12:01:07 by gchtibi           #+#    #+#             */
/*   Updated: 2026/08/17 13:30:33 by gchtibi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	call1(int a, int b, int c)
{
	char	d;

	d = a + '0';
	write(1, &d, 1);
	d = b + '0';
	write(1, &d, 1);
	d = c + '0';
	write(1, &d, 1);
	write(1, ", ", 2);
}

void	ft_print_comb(void)
{
	int	a;
	int	b;
	int	c;

	a = 0;
	while (a <= 7)
	{
		b = a + 1;
		while (b <= 8)
		{
			c = b + 1;
			while (c <= 9)
			{
				call1(a, b, c);
				c++;
			}
			b++;
		}
		a++;
	}
}
