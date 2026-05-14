/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zenabamogne <zenabamogne@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/30 12:09:20 by zenabamogne       #+#    #+#             */
/*   Updated: 2023/10/30 16:46:36 by zenabamogne      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *str)
{
	char	*tab;

	tab = malloc (sizeof (char) * (ft_strlen(str) + 1));
	if (tab == NULL)
		return (NULL);
	ft_strcpy(tab, str);
	return (tab);
}
