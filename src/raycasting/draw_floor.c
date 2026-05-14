/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw_floor.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/13 15:43:28 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:38:46 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

void	hex_to_rgb(int hex, int *r, int *g, int *b)
{
	*r = (hex >> 16) & 0xFF;
	*g = (hex >> 8) & 0xFF;
	*b = hex & 0xFF;
}

// Fonction pour convertir une couleur RGB en un entier hexadécimal
int	rgb_to_int(int r, int g, int b)
{
	return ((r << 16) | (g << 8) | b);
}

void	f_c_color(t_data *data)
{
	data->map.color_f = rgb_to_int(data->map.f_r, data->map.f_g, data->map.f_b);
	data->map.color_c = rgb_to_int(data->map.c_r, data->map.c_g, data->map.c_b);
}

void	draw_floor_ceiling(t_data *data)
{
	t_rect	rect;

	f_c_color(data);
	rect.x = 0;
	rect.y = 0;
	rect.width = WINDOW_WIDTH;
	rect.height = WINDOW_HEIGHT / 2;
	rect.color = data->map.color_f;
	render_rect(&data->img, rect);
	rect.x = 0;
	rect.y = WINDOW_HEIGHT / 2;
	rect.width = WINDOW_WIDTH;
	rect.height = WINDOW_HEIGHT - rect.y;
	rect.color = data->map.color_c;
	render_rect(&data->img, rect);
}
