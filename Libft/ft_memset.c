/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zmogne <zmogne@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/19 21:02:19 by zenabamogne       #+#    #+#             */
/*   Updated: 2023/11/13 15:18:37 by zmogne           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *str, int c, size_t n)
{
	size_t			i;
	char			*sstr;

	sstr = (char *) str;
	i = 0;
	while (i < n)
	{
		sstr[i] = c;
		i++;
	}
	return (str);
}
