/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 12:13:09 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:18:11 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

void	free_map(char **map)
{
	int	i;

	if (!map)
		return ;
	i = 0;
	while (map[i])
	{
		free(map[i]);
		i++;
	}
	free(map);
}

void	free_mapdef_complet(t_mapdef *mapdef)
{
	if (mapdef->no)
	{
		free(mapdef->no);
		mapdef->no = NULL;
	}
	if (mapdef->so)
	{
		free(mapdef->so);
		mapdef->so = NULL;
	}
	if (mapdef->we)
	{
		free(mapdef->we);
		mapdef->we = NULL;
	}
	if (mapdef->ea)
	{
		free(mapdef->ea);
		mapdef->ea = NULL;
	}
}

void	free_mapdef(t_mapdef *mapdef)
{
	if (mapdef->tab)
		free_map(mapdef->tab);
	if (mapdef->map)
		free_map(mapdef->map);
	if (mapdef->map_copy)
		free_map(mapdef->map_copy);
	free_mapdef_complet(mapdef);
}

void	free_wind(t_wind *wind)
{
	wind->img_ptr_w = NULL;
	wind->img_ptr_e = NULL;
	wind->img_ptr_n = NULL;
	wind->img_ptr_s = NULL;
	wind->img_miniwall = NULL;
	wind->img_minifloor = NULL;
	wind->img_miniperso = NULL;
}

void	free_element(t_data *data, char *what, int code, char *element)
{
	free(element);
	ft_error_parsing(data, what, code);
}
