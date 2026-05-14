/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   destroy_img.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 12:13:09 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:17:31 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

void	destroy_images(t_data *data)
{
	if (data->wind.img_ptr_w)
		mlx_destroy_image(data->wind.ptr, data->wind.img_ptr_w);
	if (data->wind.img_ptr_e)
		mlx_destroy_image(data->wind.ptr, data->wind.img_ptr_e);
	if (data->wind.img_ptr_s)
		mlx_destroy_image(data->wind.ptr, data->wind.img_ptr_s);
	if (data->wind.img_ptr_n)
		mlx_destroy_image(data->wind.ptr, data->wind.img_ptr_n);
	if (data->minimap.wall_img)
		mlx_destroy_image(data->wind.ptr, data->minimap.wall_img);
	if (data->minimap.floor_img)
		mlx_destroy_image(data->wind.ptr, data->minimap.floor_img);
	if (data->minimap.player_img)
		mlx_destroy_image(data->wind.ptr, data->minimap.player_img);
	if (data->texture_we.mlx_img)
		mlx_destroy_image(data->wind.ptr, data->texture_we.mlx_img);
	if (data->texture_ea.mlx_img)
		mlx_destroy_image(data->wind.ptr, data->texture_ea.mlx_img);
	if (data->texture_no.mlx_img)
		mlx_destroy_image(data->wind.ptr, data->texture_no.mlx_img);
	if (data->texture_so.mlx_img)
		mlx_destroy_image(data->wind.ptr, data->texture_so.mlx_img);
	if (data->img.mlx_img)
		mlx_destroy_image(data->wind.ptr, data->img.mlx_img);
}

void	exit_game(t_data *data, char *code)
{
	destroy_images(data);
	mlx_destroy_window(data->wind.ptr, data->wind.new);
	mlx_destroy_display(data->wind.ptr);
	if (data->wind.ptr)
	{
		free(data->wind.ptr);
		data->wind.ptr = NULL;
	}
	if (data)
	{
		free_data(data);
	}
	if (ft_strcmp(code, "image") == 0)
	{
		write(2, "Error\nImage error\n", 18);
	}
	if (ft_strcmp(code, "exit") == 0)
	{
		write(2, "Goodbye\n", 9);
	}
	exit(1);
}

int	on_destroy(t_data *data)
{
	exit_game(data, "exit");
	return (0);
}

void	free_window(t_data *data)
{
	on_destroy(data);
	if (data->wind.new)
		mlx_destroy_window(data->wind.ptr, data->wind.new);
	if (data->wind.ptr)
	{
		mlx_destroy_display(data->wind.ptr);
		free(data->wind.ptr);
	}
}
