/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zenabamogne <zenabamogne@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/03 13:57:34 by zenabamogne       #+#    #+#             */
/*   Updated: 2023/11/06 11:01:10 by zmogne           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	num_digit(long num)
{
	int	i;

	i = 0;
	if (num == 0)
		return (1);
	if (num < 0)
		i++;
	while (num != 0)
	{
		num = num / 10;
		i++;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	long	len;
	long	nlong;
	char	*result;

	len = num_digit(n);
	nlong = n;
	if (n < 0)
		nlong *= -1;
	result = malloc(sizeof(char) * (len + 1));
	if (!result)
		return (NULL);
	result[len] = 0;
	if (nlong == 0)
		result[0] = '0';
	else
	{
		while (len--, nlong != 0)
		{
			result[len] = (nlong % 10) + '0';
			nlong = (nlong - (nlong % 10)) / 10;
		}
		if (n < 0)
			result[len] = '-';
	}
	return (result);
}
