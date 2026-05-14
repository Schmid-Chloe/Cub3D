/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   display_map.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 12:08:32 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:44:59 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

void	put_image(t_data *data, int i, int j)
{
	if (data->map.map[j][i] == '1')
	{
		mlx_put_image_to_window(data->wind.ptr, data->wind.new,
			data->wind.img_miniperso, 60 * i, 60 * j);
	}
	else if (data->map.map[j][i] == '0')
	{
		mlx_put_image_to_window(data->wind.ptr, data->wind.new,
			data->wind.img_minifloor, 60 * i, 60 * j);
	}
	else if ((data->map.map[j][i] == 'W') || (data->map.map[j][i] == 'E')
			|| (data->map.map[j][i] == 'N') || (data->map.map[j][i] == 'S'))
	{
		mlx_put_image_to_window(data->wind.ptr, data->wind.new,
			data->wind.img_miniperso, 60 * i, 60 * j);
	}
}

void	map_image(t_data *data)
{
	int	i;
	int	j;

	j = 0;
	while (j < data->map.height)
	{
		i = 0;
		while (i < data->map.width)
		{
			put_image(data, i, j);
			i++;
		}
		j++;
	}
}
