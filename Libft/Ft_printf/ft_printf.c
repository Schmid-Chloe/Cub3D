/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cschmid <cschmid@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/23 17:30:59 by zmogne            #+#    #+#             */
/*   Updated: 2024/08/23 15:43:13 by cschmid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	check_input(char s, va_list *arg, int *count)
{
	if (s == 'c')
		ft_putchar_count(va_arg(*arg, int), count);
	else if (s == 's')
		ft_putstr_count(va_arg(*arg, char *), count);
	else if (s == 'p')
		ft_print_line(va_arg(*arg, unsigned long int), count);
	else if (s == 'd' || s == 'i')
		ft_putnbr_count(va_arg(*arg, int), count);
	else if (s == 'u')
		ft_unsigned_int(va_arg(*arg, unsigned int), count);
	else if (s == 'x')
		ft_hexa(va_arg(*arg, unsigned int), count, 'm');
	else if (s == 'X')
		ft_hexa(va_arg(*arg, unsigned int), count, 'M');
	else if (s == '%')
		ft_putchar_count('%', count);
}

int	ft_printf(const char *str, ...)
{
	int		i;
	int		count;
	va_list	arg;

	va_start (arg, str);
	i = 0;
	count = 0;
	while (str[i])
	{
		if (str[i] == '%')
		{
			i++;
			check_input(str[i], &arg, &count);
			i++;
		}
		else
		{
			ft_putchar_count((char)str[i], &count);
			i++;
		}
	}
	va_end(arg);
	return (count);
}
