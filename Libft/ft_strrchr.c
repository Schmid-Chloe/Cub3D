/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zenabamogne <zenabamogne@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/01 22:41:03 by zenabamogne       #+#    #+#             */
/*   Updated: 2023/10/01 22:48:17 by zenabamogne      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *str, int c)
{
	int		i;
	char	v;

	v = (char)c;
	i = ft_strlen(str);
	while (i >= 0)
	{
		if (str[i] == v)
			return ((char *)(str + i));
		i--;
	}
	return (NULL);
}
