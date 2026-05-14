/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nb.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cschmid <cschmid@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/24 11:23:49 by zmogne            #+#    #+#             */
/*   Updated: 2024/08/23 15:43:13 by cschmid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putnbr_count(int n, int *count)
{
	if (n < 0)
	{
		ft_putchar_count('-', count);
		if (n == INT_MIN)
		{
			ft_putstr_count("2147483648", count);
			return ;
		}
		n = -n;
	}
	if (n >= 10)
		ft_putnbr_count(n / 10, count);
	ft_putchar_count(n % 10 + '0', count);
}

void	ft_unsigned_int(unsigned int nb, int *count)
{
	if (nb >= 10)
		ft_unsigned_int(nb / 10, count);
	ft_putchar_count(nb % 10 + '0', count);
}

void	ft_hexa(unsigned long num, int *count, char c)
{
	char	*nb_hexa;

	if (c == 'm')
		nb_hexa = "0123456789abcdef";
	if (c == 'M')
		nb_hexa = "0123456789ABCDEF";
	if (num == 0)
	{
		ft_putchar_count('0', count);
		return ;
	}
	if (num / 16 != 0)
		ft_hexa(num / 16, count, c);
	ft_putchar_count(nb_hexa[num % 16], count);
}

void	ft_print_line(unsigned long int line, int *count)
{
	if (line == 0)
	{
		ft_putstr_count("(nil)", count);
		return ;
	}
	else
	{
		ft_putstr_count("0x", count);
		ft_hexa(line, count, 'm');
	}
}
