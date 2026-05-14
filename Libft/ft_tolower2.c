/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zenabamogne <zenabamogne@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/08 15:37:23 by zenabamogne       #+#    #+#             */
/*   Updated: 2023/10/08 15:40:33 by zenabamogne      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	ft_tolower2(unsigned int i, char c)
{
	(void) i;
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	return (c);
}
