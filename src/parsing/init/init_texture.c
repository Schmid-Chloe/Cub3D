/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_texture.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/04 10:56:01 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:41:18 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

static void	init_texures2(t_data *data)
{
	if (!data->texture_no.mlx_img)
		ft_error_parsing(data, "NO", 5);
	data->texture_no.addr = mlx_get_data_addr(data->texture_no.mlx_img,
			&data->texture_no.bpp, &data->texture_no.line_len,
			&data->texture_no.endian);
	data->texture_so.mlx_img = mlx_xpm_file_to_image(data->wind.ptr,
			data->map.so, &data->texture_so.width,
			&data->texture_so.height);
	if (!data->texture_so.mlx_img)
		ft_error_parsing(data, "SO", 5);
	data->texture_so.addr = mlx_get_data_addr(data->texture_so.mlx_img,
			&data->texture_so.bpp, &data->texture_so.line_len,
			&data->texture_so.endian);
	data->texture_we.mlx_img = mlx_xpm_file_to_image(data->wind.ptr,
			data->map.we, &data->texture_we.width,
			&data->texture_we.height);
}

void	init_textures(t_data *data)
{
	data->texture_no.mlx_img = mlx_xpm_file_to_image(data->wind.ptr,
			data->map.no, &data->texture_no.width,
			&data->texture_no.height);
	init_texures2(data);
	if (!data->texture_we.mlx_img)
		ft_error_parsing(data, "WE", 5);
	data->texture_we.addr = mlx_get_data_addr(data->texture_we.mlx_img,
			&data->texture_we.bpp, &data->texture_we.line_len,
			&data->texture_we.endian);
	data->texture_ea.mlx_img = mlx_xpm_file_to_image(data->wind.ptr,
			data->map.ea, &data->texture_ea.width,
			&data->texture_ea.height);
	if (!data->texture_ea.mlx_img)
		ft_error_parsing(data, "EA", 5);
	data->texture_ea.addr = mlx_get_data_addr(data->texture_ea.mlx_img,
			&data->texture_ea.bpp, &data->texture_ea.line_len,
			&data->texture_ea.endian);
}
