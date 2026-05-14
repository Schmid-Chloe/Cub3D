/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin_free.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zmogne <zmogne@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/20 11:27:20 by zmogne            #+#    #+#             */
/*   Updated: 2024/09/20 11:31:18 by zmogne           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin_free(char *s1, char *s2)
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
	free(s1);
	return (sjoin);
}
