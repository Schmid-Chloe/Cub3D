/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   raycasting.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/13 15:43:28 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 15:48:42 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

// calculate camera direction
void	dir_camera(t_data *data)
{
	if (data->player.direction == 'W')
	{
		data->ray.dir_x = -1;
		data->ray.dir_y = 0;
		data->ray.plane_x = 0;
		data->ray.plane_y = 0.66;
	}
	if (data->player.direction == 'E')
	{
		data->ray.dir_x = 1;
		data->ray.dir_y = 0;
		data->ray.plane_x = 0;
		data->ray.plane_y = -0.66;
	}
}

void	dir_camera_suite(t_data *data)
{
	dir_camera(data);
	if (data->player.direction == 'N')
	{
		data->ray.dir_x = 0;
		data->ray.dir_y = -1;
		data->ray.plane_x = 0.66;
		data->ray.plane_y = 0;
	}
	if (data->player.direction == 'S')
	{
		data->ray.dir_x = 0;
		data->ray.dir_y = 1;
		data->ray.plane_x = -0.66;
		data->ray.plane_y = 0;
	}
}

// calcul des donnees initiales
int	define_initial_pos_dir(t_data *data)
{
	data->ray.pos_x = (double)data->player.x + 0.5;
	data->ray.pos_y = (double)data->player.y + 0.5;
	dir_camera_suite(data);
	data->ray.time = 0;
	data->ray.old_time = 0;
	return (0);
}

// gestion du ray casting
void	draw_raycast(t_data *data)
{
	int	x;

	x = 0;
	while (x < SCREENWIDTH)
	{
		calculate_ray(data, x);
		calculate_delta_dist(data);
		calculate_side_dist(data);
		digital_differential_analysis(data);
		calcul_per_wall_dist(data);
		calculate_linetodraw(data);
		give_color(data);
		draw_textured_column(data, x);
		x++;
	}
}

void	draw_walls(t_data *data, int x)
{
	int	y;

	y = data->ray.draw_start;
	while (y < data->ray.draw_end)
	{
		img_pix_put(&data->img, x, y, data->ray.color);
		y++;
	}
}
