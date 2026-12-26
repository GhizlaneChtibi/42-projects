/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gchtibi <gchtibi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/25 20:24:54 by gchtibi           #+#    #+#             */
/*   Updated: 2026/08/25 21:17:32 by gchtibi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	hexa2(unsigned char a)
{
	if (a <= 9)
	{
		a = a + 48;
	}
	else if (a <= 15 && a > 9)
	{
		a = a + 87;
	}
	write(1, &a, 1);
}

void	ft_putstr_non_printable(char *str)
{
	while (*str)
	{
		if (*str >= 32 && *str <= 126)
		{
			write(1, str, 1);
		}
		else
		{
			write(1, "\\", 1);
			hexa2((unsigned char)*str / 16);
			hexa2((unsigned char)*str % 16);
		}
		str++;
	}
}
