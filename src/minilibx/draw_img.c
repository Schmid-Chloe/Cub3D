/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw_img.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/04 10:34:15 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:46:09 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

unsigned int	get_texture_pixel(t_tex *texture, int x, int y)
{
	char	*dst;
	int		offset;

	offset = (y * texture->line_len) + (x * (texture->bpp / 8));
	dst = texture->addr + offset;
	return (*(unsigned int *)dst);
}

static t_tex	*select_wall_texture(t_data *data)
{
	if (data->ray.side == 0)
	{
		if (data->ray.raydir_x > 0)
			return (&data->texture_we);
		else
			return (&data->texture_ea);
	}
	else
	{
		if (data->ray.raydir_y > 0)
			return (&data->texture_no);
		else
			return (&data->texture_so);
	}
}

void	calculate_texture_params(t_data *data, t_tex **tex, double *wall_x,
		int *tex_x)
{
	*tex = select_wall_texture(data);
	if (data->ray.side == 0)
		*wall_x = data->ray.pos_y + data->ray.perpwalldist * data->ray.raydir_y;
	else
		*wall_x = data->ray.pos_x + data->ray.perpwalldist * data->ray.raydir_x;
	*wall_x -= floor(*wall_x);
	*tex_x = (int)(*wall_x * (double)(*tex)->width);
	if ((data->ray.side == 0 && data->ray.raydir_x > 0) || (data->ray.side == 1
			&& data->ray.raydir_y < 0))
		*tex_x = (*tex)->width - *tex_x - 1;
}

void	draw_textured_column(t_data *data, int x)
{
	t_draw_col	draw;

	calculate_texture_params(data, &draw.tex, &draw.wall_x, &draw.texx.x);
	draw.step = 1.0 * draw.tex->height / data->ray.line_height;
	draw.tex_pos = (data->ray.draw_start - SCREENHEIGHT / 2.0
			+ data->ray.line_height / 2.0) * draw.step;
	draw.y = data->ray.draw_start;
	while (draw.y < data->ray.draw_end && draw.y < SCREENHEIGHT)
	{
		draw.texx.y = (int)draw.tex_pos % draw.tex->height;
		draw.tex_pos += draw.step;
		draw.color = get_texture_pixel(draw.tex, draw.texx.x, draw.texx.y);
		img_pix_put(&data->img, x, draw.y, draw.color);
		draw.y++;
	}
}
