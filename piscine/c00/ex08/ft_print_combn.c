/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchtibi <gchtibi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/13 15:48:21 by gchtibi           #+#    #+#             */
/*   Updated: 2026/08/17 19:52:02 by gchtibi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	print_t(int n, int *t)
{
	int		i;
	char	c;

	i = 0;
	while (i < n)
	{
		c = t[i] + '0';
		write(1, &c, 1);
		i++;
	}
	if (t[0] < (10 - n))
	{
		write(1, ", ", 2);
	}
}

void	aff(int n, int t[n], int i)
{
	while (i < n - 1)
	{
		t[i + 1] = t[i] + 1;
		i++;
	}
}

void	ft_print_combn(int n)
{
	int	t[9];
	int	i;

	i = 0;
	while (i < n)
	{
		t[i] = i;
		i++;
	}
	while (1)
	{
		print_t(n, t);
		i = n - 1;
		while (i >= 0 && t[i] == (10 - n + i))
		{
			i--;
		}
		if (i < 0)
		{
			break ;
		}
		t[i]++;
		aff(n, t, i);
	}
}
