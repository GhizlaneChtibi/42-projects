/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_memory.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchtibi <gchtibi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/25 18:26:08 by gchtibi           #+#    #+#             */
/*   Updated: 2026/08/26 21:08:59 by gchtibi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print(unsigned long addr)
{
	long	i;
	int		shift;
	char	*val;

	val = "0123456789abcdef";
	shift = 60;
	while (shift >= 0)
	{
		i = (addr >> shift) & 15;
		write(1, &val[i], 1);
		shift -= 4;
	}
}

void	sos(unsigned char str)
{
	char	s;

	s = str / 16;
	if (s >= 0 && s <= 9)
	{
		s = s + '0';
		write(1, &s, 1);
	}
	if (s >= 10 && s <= 15)
	{
		s = s + 87;
		write(1, &s, 1);
	}
	s = str % 16;
	if (s >= 0 && s <= 9)
	{
		s = s + '0';
		write(1, &s, 1);
	}
	if (s >= 10 && s <= 15)
	{
		s = s + 87;
		write(1, &s, 1);
	}
}

void	print(unsigned char st)
{
	if (st >= 32 && st <= 126)
	{
		write(1, &st, 1);
	}
	else
	{
		write(1, ".", 1);
	}
}

void	cat(int j, unsigned char *ptr, unsigned int size)
{
	unsigned int	k;

	k = 0;
	while (k < 16)
	{
		if (j + k < size)
			sos(ptr[j + k]);
		else
			write(1, "  ", 2);
		if (j + k + 1 < size)
			sos(ptr[j + k + 1]);
		else
			write(1, "  ", 2);
		write(1, " ", 1);
		k += 2;
	}
	k = 0;
	while (k < 16 && (j + k) < size)
	{
		print(ptr[j + k]);
		k++;
	}
}

void	*ft_print_memory(void *addr, unsigned int size)
{
	unsigned char	*ptr;
	unsigned int	j;

	ptr = (unsigned char *)addr;
	j = 0;
	if (size == 0)
		return (addr);
	else
	{
		while (j < size)
		{
			ft_print((unsigned long)&ptr[j]);
			write(1, ": ", 2);
			cat(j, ptr, size);
			write(1, "\n", 1);
			j += 16;
		}
		return (addr);
	}
}
