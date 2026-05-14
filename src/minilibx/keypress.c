/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   keypress.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/03 13:53:28 by chloe             #+#    #+#             */
/*   Updated: 2025/03/08 12:19:36 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

int	keypress_map(int keysym, t_data *data)
{
	if (keysym == ESC)
		on_destroy(data);
	else if (keysym == XK_w || keysym == XK_z)
		move_forward(data);
	else if (keysym == XK_s)
		move_backward(data);
	else if (keysym == XK_d)
		move_right(data);
	else if (keysym == XK_q || keysym == XK_a)
		move_left(data);
	else if (keysym == XK_Left)
		rotate(data, -data->ray.rotspeed);
	else if (keysym == XK_Right)
		rotate(data, data->ray.rotspeed);
	return (0);
}
