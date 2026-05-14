/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minimap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/12 18:59:53 by chloe             #+#    #+#             */
/*   Updated: 2025/03/08 12:43:18 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

static bool	corner_in_circle(int corner_x, int corner_y,
		const t_minimap_config *cfg)
{
	int	dist_x;
	int	dist_y;
	int	distance_sq;

	dist_x = corner_x - cfg->center_x;
	dist_y = corner_y - cfg->center_y;
	distance_sq = dist_x * dist_x + dist_y * dist_y;
	return (distance_sq <= cfg->radius * cfg->radius);
}

static bool	tile_fully_in_circle(int tile_x, int tile_y,
		const t_minimap_config *cfg)
{
	int	corners[4][2];
	int	i;

	corners[0][0] = tile_x;
	corners[0][1] = tile_y;
	corners[1][0] = tile_x + cfg->tile_size;
	corners[1][1] = tile_y;
	corners[2][0] = tile_x;
	corners[2][1] = tile_y + cfg->tile_size;
	corners[3][0] = tile_x + cfg->tile_size;
	corners[3][1] = tile_y + cfg->tile_size;
	i = 0;
	while (i < 4)
	{
		if (!corner_in_circle(corners[i][0], corners[i][1], cfg))
			return (false);
		i++;
	}
	return (true);
}

static void	check_and_draw_tile(const t_minimap_config *cfg, int dx, int dy)
{
	t_data		*data;
	t_minimap	*m;
	t_vec		map;
	t_vec		tile_screen;

	data = cfg->data;
	m = &data->minimap;
	map.x = (int)data->player.x + dx;
	map.y = (int)data->player.y + dy;
	if (map.x < 0 || map.y < 0 || map.x >= data->map.width
		|| map.y >= data->map.height || !data->map.map[map.y]
		|| map.x >= (int)ft_strlen(data->map.map[map.y]))
		return ;
	tile_screen.x = cfg->center_x + dx * cfg->tile_size;
	tile_screen.y = cfg->center_y + dy * cfg->tile_size;
	if (tile_fully_in_circle(tile_screen.x, tile_screen.y, cfg))
	{
		if (data->map.map[map.y][map.x] == '1')
			mlx_put_image_to_window(data->wind.ptr, data->wind.new, m->wall_img,
				tile_screen.x, tile_screen.y);
		else
			mlx_put_image_to_window(data->wind.ptr, data->wind.new,
				m->floor_img, tile_screen.x, tile_screen.y);
	}
}

static void	draw_minimap_tiles(const t_minimap_config *cfg)
{
	int	dy;
	int	dx;

	dy = -cfg->tile_range;
	while (dy <= cfg->tile_range)
	{
		dx = -cfg->tile_range;
		while (dx <= cfg->tile_range)
		{
			check_and_draw_tile(cfg, dx, dy);
			dx++;
		}
		dy++;
	}
}

void	draw_minimap(t_data *data)
{
	t_minimap_config	cfg;
	t_minimap			*m;

	m = &data->minimap;
	init_minimap_config(data, &cfg);
	draw_minimap_tiles(&cfg);
	mlx_put_image_to_window(data->wind.ptr, data->wind.new, m->player_img,
		cfg.center_x, cfg.center_y);
}
