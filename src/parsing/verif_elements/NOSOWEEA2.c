/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   NOSOWEEA2.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 16:13:23 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:36:56 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

char	*copy_data_elements(t_data *data, int i, int j, int k)
{
	int		l;
	char	*element;

	l = 0;
	element = (char *)malloc(sizeof(char) * (k + 1));
	if (!element)
		ft_error(data, 3);
	while (l < k)
	{
		element[l] = data->map.tab[j][i];
		l++;
		i++;
	}
	element[l] = '\0';
	return (element);
}
