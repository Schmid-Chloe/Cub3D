/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   keypress2.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/04 12:32:03 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:19:55 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

void	move_forward(t_data *data)
{
	double	new_pos_x;
	double	new_pos_y;

	new_pos_x = data->ray.pos_x + data->ray.dir_x * data->ray.movespeed;
	new_pos_y = data->ray.pos_y + data->ray.dir_y * data->ray.movespeed;
	if (data->map.map[(int)new_pos_y][(int)new_pos_x] == '0')
	{
		data->ray.pos_x = new_pos_x;
		data->ray.pos_y = new_pos_y;
		data->player.x = (int)data->ray.pos_x;
		data->player.y = (int)data->ray.pos_y;
	}
}

void	move_backward(t_data *data)
{
	double	new_pos_x;
	double	new_pos_y;

	new_pos_x = data->ray.pos_x - data->ray.dir_x * data->ray.movespeed;
	new_pos_y = data->ray.pos_y - data->ray.dir_y * data->ray.movespeed;
	if (data->map.map[(int)new_pos_y][(int)new_pos_x] == '0')
	{
		data->ray.pos_x = new_pos_x;
		data->ray.pos_y = new_pos_y;
		data->player.x = (int)data->ray.pos_x;
		data->player.y = (int)data->ray.pos_y;
	}
}

void	move_left(t_data *data)
{
	double	new_pos_x;
	double	new_pos_y;

	new_pos_x = data->ray.pos_x - data->ray.plane_x * data->ray.movespeed;
	new_pos_y = data->ray.pos_y - data->ray.plane_y * data->ray.movespeed;
	if (data->map.map[(int)new_pos_y][(int)new_pos_x] == '0')
	{
		data->ray.pos_x = new_pos_x;
		data->ray.pos_y = new_pos_y;
		data->player.x = (int)data->ray.pos_x;
		data->player.y = (int)data->ray.pos_y;
	}
}

void	move_right(t_data *data)
{
	double	new_pos_x;
	double	new_pos_y;

	new_pos_x = data->ray.pos_x + data->ray.plane_x * data->ray.movespeed;
	new_pos_y = data->ray.pos_y + data->ray.plane_y * data->ray.movespeed;
	if (data->map.map[(int)new_pos_y][(int)new_pos_x] == '0')
	{
		data->ray.pos_x = new_pos_x;
		data->ray.pos_y = new_pos_y;
		data->player.x = (int)data->ray.pos_x;
		data->player.y = (int)data->ray.pos_y;
	}
}

void	rotate(t_data *data, double angle)
{
	double	old_dir_x;
	double	old_plane_x;

	old_dir_x = data->ray.dir_x;
	data->ray.dir_x = data->ray.dir_x * cos(angle) - data->ray.dir_y
		* sin(angle);
	data->ray.dir_y = old_dir_x * sin(angle) + data->ray.dir_y * cos(angle);
	old_plane_x = data->ray.plane_x;
	data->ray.plane_x = data->ray.plane_x * cos(angle) - data->ray.plane_y
		* sin(angle);
	data->ray.plane_y = old_plane_x * sin(angle) + data->ray.plane_y
		* cos(angle);
}
