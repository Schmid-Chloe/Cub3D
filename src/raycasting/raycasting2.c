/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   raycasting2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/04 13:47:43 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:32:26 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

// choisir la couleur des murs
void	give_color(t_data *data)
{
	if (data->map.map[data->ray.map_y][data->ray.map_x] == '0')
		data->ray.color = 0xFF0000;
	else if (data->map.map[data->ray.map_y][data->ray.map_x] == '1')
		data->ray.color = 0x00FF00;
}

// get time of day
time_t	get_time(void)
{
	struct timeval	current_time;

	if (gettimeofday(&current_time, NULL) < 0)
		return (-1);
	return (current_time.tv_sec * 1000 + current_time.tv_usec / 1000);
}

void	timing_and_fps(t_data *data)
{
	data->ray.old_time = data->ray.time;
	data->ray.time = get_time();
	data->ray.frametime = (data->ray.time - data->ray.old_time) / 1000.0;
	data->ray.fps_counter = 1 / data->ray.frametime;
}

void	speed_modifier(t_data *data)
{
	data->ray.movespeed = data->ray.frametime * 5.0;
	data->ray.rotspeed = data->ray.frametime * 3.0;
}

// calcul de la distance que parcours le rayon entre deux cases de la map 2d
void	calculate_delta_dist(t_data *data)
{
	data->ray.map_x = data->ray.pos_x;
	data->ray.map_y = data->ray.pos_y;
	if (data->ray.raydir_x == 0)
		data->ray.delta_dist_x = 1000000000000.0;
	else
		data->ray.delta_dist_x = fabs(1 / data->ray.raydir_x);
	if (data->ray.raydir_y == 0)
		data->ray.delta_dist_y = 1000000000000.0;
	else
		data->ray.delta_dist_y = fabs(1 / data->ray.raydir_y);
	data->ray.hit = 0;
}
