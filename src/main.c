/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 09:54:50 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:44:03 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

static void	initialize(t_data *data)
{
	init_wind(&data->wind);
	data->wind.ptr = mlx_init();
	if (!data->wind.ptr)
	{
		printf("❌ Erreur : Échec de l'initialisation de MiniLibX !\n");
		exit(1);
	}
	init_mapdef(&data->map);
	init_player(&data->player);
	init_raycasting(&data->ray);
}

int	main(int argc, char **argv)
{
	t_data	data;

	initialize(&data);
	parsing(argc, argv, &data);
	init_minimap(&data.minimap, &data.wind);
	init_textures(&data);
	gest_wind(&data);
	map_image(&data);
	return (0);
}
