/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zmogne <zmogne@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/06 13:20:10 by zenabamogne       #+#    #+#             */
/*   Updated: 2023/11/14 19:58:20 by zmogne           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nb_elt, size_t n)
{
	size_t		total_size;
	void		*tab;

	if ((int)(nb_elt * n) < 0 || ((int)(nb_elt) < 0 && (int)(n) < 0))
		return (NULL);
	total_size = nb_elt * n;
	tab = malloc (total_size);
	if (tab == NULL)
		return (NULL);
	else
		ft_bzero(tab, total_size);
	return (tab);
}
