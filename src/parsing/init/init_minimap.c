/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_minimap.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/12 18:58:03 by chloe             #+#    #+#             */
/*   Updated: 2025/03/08 12:50:42 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

void	init_minimap_config(t_data *data, t_minimap_config *cfg)
{
	t_minimap	*m;

	m = &data->minimap;
	cfg->data = data;
	cfg->center_x = m->offset_x + m->radius;
	cfg->center_y = m->offset_y + m->radius;
	cfg->radius = m->radius;
	cfg->tile_size = m->size;
	cfg->tile_range = (cfg->radius / cfg->tile_size) + 1;
}

void	init_minimap_params(t_minimap *m, t_data *data)
{
	*m = data->minimap;
	m->center_x = m->offset_x + m->radius;
	m->center_y = m->offset_y + m->radius;
}

void	init_minimap(t_minimap *minimap, t_wind *wind)
{
	minimap->size = 6;
	minimap->radius = 150;
	minimap->offset_x = 25;
	minimap->offset_y = 25;
	minimap->center_x = 0;
	minimap->center_y = 0;
	minimap->center_x = minimap->offset_x + minimap->radius;
	minimap->center_y = minimap->offset_y + minimap->radius;
	minimap->wall_img = mlx_xpm_file_to_image(wind->ptr,
			"src/minimap/asset/black_background_54.xpm",
			&minimap->size, &minimap->size);
	minimap->floor_img = mlx_xpm_file_to_image(wind->ptr,
			"src/minimap/asset/grey_floor_1.xpm",
			&minimap->size, &minimap->size);
	minimap->player_img = mlx_xpm_file_to_image(wind->ptr,
			"src/minimap/asset/player.xpm",
			&minimap->size, &minimap->size);
	if (!minimap->wall_img || !minimap->floor_img || !minimap->player_img)
	{
		printf("❌ Erreur : Impossible de charger les textures de la minimap!\n");
		exit(1);
	}
}
