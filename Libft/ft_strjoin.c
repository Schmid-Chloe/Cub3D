/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zenabamogne <zenabamogne@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/10 10:06:32 by zenabamogne       #+#    #+#             */
/*   Updated: 2023/10/30 12:13:30 by zenabamogne      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	len_s1;
	size_t	len_s2;
	char	*sjoin;

	if (s1 == NULL || s2 == NULL)
		return (NULL);
	len_s1 = ft_strlen(s1);
	len_s2 = ft_strlen(s2);
	sjoin = (char *)malloc((len_s1 + len_s2 + 1) * sizeof (char));
	if (sjoin == NULL)
		return (NULL);
	ft_strlcpy(sjoin, s1, len_s1 + 1);
	ft_strlcpy((sjoin + len_s1), s2, len_s2 + 1);
	return (sjoin);
}
