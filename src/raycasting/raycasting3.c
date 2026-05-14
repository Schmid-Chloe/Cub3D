/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   raycasting3.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/04 13:48:31 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:32:41 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

// calculate step and initial sideDist
void	calculate_side_dist(t_data *data)
{
	if (data->ray.raydir_x < 0)
	{
		data->ray.step_x = -1;
		data->ray.side_dist_x = (data->ray.pos_x - data->ray.map_x)
			* data->ray.delta_dist_x;
	}
	else
	{
		data->ray.step_x = 1;
		data->ray.side_dist_x = (data->ray.map_x + 1.0 - data->ray.pos_x)
			* data->ray.delta_dist_x;
	}
	if (data->ray.raydir_y < 0)
	{
		data->ray.step_y = -1;
		data->ray.side_dist_y = (data->ray.pos_y - data->ray.map_y)
			* data->ray.delta_dist_y;
	}
	else
	{
		data->ray.step_y = 1;
		data->ray.side_dist_y = (data->ray.map_y + 1.0 - data->ray.pos_y)
			* data->ray.delta_dist_y;
	}
}

// incrementation du rayon
void	digital_differential_analysis(t_data *data)
{
	while (data->ray.hit == 0)
	{
		if (data->ray.side_dist_x < data->ray.side_dist_y)
		{
			data->ray.side_dist_x += data->ray.delta_dist_x;
			data->ray.map_x += data->ray.step_x;
			data->ray.side = 0;
		}
		else
		{
			data->ray.side_dist_y += data->ray.delta_dist_y;
			data->ray.map_y += data->ray.step_y;
			data->ray.side = 1;
		}
		if (data->ray.map_y >= 0 && data->ray.map_y < data->map.height
			&& data->ray.map_x >= 0 && data->ray.map_x < data->map.width
			&& data->map.map[data->ray.map_y][data->ray.map_x] == '1')
		{
			data->ray.hit = 1;
		}
	}
}

// Calculate distance projected on camera direction
void	calcul_per_wall_dist(t_data *data)
{
	if (data->ray.side == 0)
		data->ray.perpwalldist = (data->ray.side_dist_x
				- data->ray.delta_dist_x);
	else
		data->ray.perpwalldist = (data->ray.side_dist_y
				- data->ray.delta_dist_y);
}

// calculer la line verticale a afficher
void	calculate_linetodraw(t_data *data)
{
	if (data->ray.perpwalldist < 0.1)
		data->ray.perpwalldist = 0.1;
	data->ray.line_height = (int)(SCREENHEIGHT / data->ray.perpwalldist);
	data->ray.draw_start = -data->ray.line_height / 2 + SCREENHEIGHT / 2;
	if (data->ray.draw_start < 0)
		data->ray.draw_start = 0;
	data->ray.draw_end = data->ray.line_height / 2 + SCREENHEIGHT / 2;
	if (data->ray.draw_end >= SCREENHEIGHT)
		data->ray.draw_end = SCREENHEIGHT - 1;
}

// calcul du rayon
void	calculate_ray(t_data *data, int x)
{
	data->ray.camera_x = 2 * x / (double)SCREENWIDTH - 1;
	data->ray.raydir_x = data->ray.dir_x + data->ray.plane_x
		* data->ray.camera_x;
	data->ray.raydir_y = data->ray.dir_y + data->ray.plane_y
		* data->ray.camera_x;
}
