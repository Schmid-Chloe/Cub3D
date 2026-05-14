/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_ray.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/13 15:47:59 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:24:29 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

static void	init_raycasting2(t_ray *ray)
{
	ray->pos_x = 0.0;
	ray->pos_y = 0.0;
	ray->dir_x = 0.0;
	ray->dir_y = 0.0;
	ray->olddir_x = 0.0;
	ray->plane_x = 0.0;
	ray->oldplane_x = 0.0;
	ray->plane_y = 0.0;
	ray->time = 0.0;
	ray->old_time = 0.0;
	ray->raydir_x = 0.0;
	ray->raydir_y = 0.0;
	ray->camera_x = 0.0;
	ray->side_dist_x = 0.0;
	ray->side_dist_y = 0.0;
}

void	init_raycasting(t_ray *ray)
{
	init_raycasting2(ray);
	ray->delta_dist_x = 0.0;
	ray->delta_dist_y = 0.0;
	ray->perpwalldist = 0.0;
	ray->step_x = 0;
	ray->step_y = 0;
	ray->hit = 0;
	ray->side = 0;
	ray->map_x = 0;
	ray->map_y = 0;
	ray->draw_start = 0;
	ray->draw_end = 0;
	ray->line_height = 0;
	ray->frametime = 0.0;
	ray->fps_counter = 0.0;
	ray->movespeed = 0.1;
	ray->rotspeed = 0.1;
	ray->color = 0;
}
