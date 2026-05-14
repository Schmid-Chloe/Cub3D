/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mini_back.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/13 11:09:23 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:43:31 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

static void	init_minimap_background(t_data *data, t_minimap_background *p)
{
	p->m = &data->minimap;
	p->cx = p->m->offset_x + p->m->radius;
	p->cy = p->m->offset_y + p->m->radius;
	p->r = p->m->radius;
	p->color = 0xFF000000;
}

static void	render_minimap_background(t_data *data, t_minimap_background *p)
{
	int	i;
	int	j;
	int	dist;

	i = -p->r;
	while (i <= p->r)
	{
		j = -p->r;
		while (j <= p->r)
		{
			dist = i * i + j * j;
			if (dist <= p->r * p->r)
			{
				mlx_pixel_put(data->wind.ptr, data->wind.new, p->cx + i, p->cy
					+ j, p->color);
			}
			j++;
		}
		i++;
	}
}

void	draw_minimap_background(t_data *data)
{
	t_minimap_background	params;

	init_minimap_background(data, &params);
	render_minimap_background(data, &params);
}
