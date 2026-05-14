/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cschmid <cschmid@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/23 19:08:23 by zmogne            #+#    #+#             */
/*   Updated: 2024/08/23 15:43:13 by cschmid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <string.h>
# include <stdlib.h>
# include <stdio.h>
# include <stdint.h>
# include <limits.h>
# include <stdarg.h>

void	ft_putchar_count(char c, int *count);
void	ft_putstr_count(const char *str, int *count);
void	ft_putnbr_count(int n, int *count);
void	ft_unsigned_int(unsigned int nb, int *count);
void	ft_hexa(unsigned long int num, int *count, char c);
void	ft_print_line( unsigned long int line, int *count);
int		ft_printf(const char *input, ...);

#endif
