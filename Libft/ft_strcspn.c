/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcspn.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cschmid <cschmid@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/03 09:38:37 by yanari            #+#    #+#             */
/*   Updated: 2025/02/10 13:58:25 by cschmid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strcspn(const char *str, const char *reject)
{
	size_t	i;
	int		reject_found;
	size_t	j;

	i = 0;
	while (str[i])
	{
		reject_found = 0;
		j = 0;
		while (reject[j])
		{
			if (str[i] == reject[j])
			{
				reject_found = 1;
				break ;
			}
			j++;
		}
		if (reject_found)
		{
			return (i);
		}
		i++;
	}
	return (i);
}
