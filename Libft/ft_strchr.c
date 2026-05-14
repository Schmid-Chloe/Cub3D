/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zenabamogne <zenabamogne@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/01 18:55:22 by zenabamogne       #+#    #+#             */
/*   Updated: 2023/10/30 12:09:55 by zenabamogne      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *str, int c)
{
	int			i;
	char		v;

	v = (char)c;
	i = 0;
	while (str[i] != '\0' && str[i] != v)
		i++;
	if (str[i] == v)
		return ((char *)(str + i));
	return (NULL);
}
