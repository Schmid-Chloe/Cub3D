/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zenabamogne <zenabamogne@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/29 21:17:49 by zenabamogne       #+#    #+#             */
/*   Updated: 2023/10/30 11:35:38 by zenabamogne      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *str, int c, size_t n)
{
	const unsigned char		*s;
	unsigned char			uc;
	size_t					i;

	i = 0;
	s = (const unsigned char *) str;
	uc = (unsigned char) c;
	while (i < n)
	{
		if (s[i] == uc)
			return ((void *) s + i);
		i++;
	}
	return (NULL);
}
