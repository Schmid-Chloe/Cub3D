/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/04 12:25:22 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:43:47 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

int	is_wall(t_data *data, int x, int y)
{
	if (x < 0 || y < 0 || x >= data->map.width || y >= data->map.height)
		return (1);
	return (data->map.map[y][x] == '1');
}

void	reset_image(t_data *data)
{
	int	x;
	int	y;

	y = 0;
	while (y < WINDOW_HEIGHT)
	{
		x = 0;
		while (x < WINDOW_WIDTH)
		{
			img_pix_put(&data->img, x, y, 0x000000);
			x++;
		}
		y++;
	}
}
