/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_window.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 12:08:32 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:44:37 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

void	game(t_data *data)
{
	reset_image(data);
	draw_floor_ceiling(data);
	draw_raycast(data);
	mlx_put_image_to_window(data->wind.ptr, data->wind.new, data->img.mlx_img,
		0, 0);
	draw_minimap(data);
}

void	gest_wind(t_data *data)
{
	data->wind.new = mlx_new_window(data->wind.ptr, WINDOW_WIDTH, WINDOW_HEIGHT,
			"cub3d");
	if (data->wind.new == NULL)
	{
		free(data->wind.ptr);
		return ;
	}
	data->img.mlx_img = mlx_new_image(data->wind.ptr, WINDOW_WIDTH,
			WINDOW_HEIGHT);
	data->img.addr = mlx_get_data_addr(data->img.mlx_img, &data->img.bpp,
			&data->img.line_len, &data->img.endian);
	mlx_loop_hook(data->wind.ptr, (void *)game, data);
	mlx_hook(data->wind.new, KeyPress, KeyPressMask, keypress_map, data);
	mlx_hook(data->wind.new, DestroyNotify, StructureNotifyMask, on_destroy,
		data);
	mlx_loop(data->wind.ptr);
}
