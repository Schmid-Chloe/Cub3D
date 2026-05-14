/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_wind.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 12:13:26 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:25:23 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

void	init_wind(t_wind *wind)
{
	wind->ptr = NULL;
	wind->new = NULL;
	wind->win_length = 0;
	wind->win_width = 0;
	wind->img_width = 10;
	wind->img_height = 10;
	wind->img_ptr_w = NULL;
	wind->img_ptr_e = NULL;
	wind->img_ptr_n = NULL;
	wind->img_ptr_s = NULL;
}
