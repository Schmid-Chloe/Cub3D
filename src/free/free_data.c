/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_data.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 12:13:09 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:39:29 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

void	free_data(t_data *data)
{
	free_wind(&data->wind);
	free_mapdef(&data->map);
}

void	free_data_window(t_data *data)
{
	mlx_destroy_display(data->wind.ptr);
	if (data->wind.ptr)
	{
		free(data->wind.ptr);
		data->wind.ptr = NULL;
	}
	free_wind(&data->wind);
	free_mapdef(&data->map);
}

int	end(t_data *data)
{
	free_window(data);
	free_data(data);
	exit(1);
}
