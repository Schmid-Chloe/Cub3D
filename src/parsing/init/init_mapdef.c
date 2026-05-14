/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_mapdef.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 12:13:09 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:21:35 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

void	init_mapdef(t_mapdef *mapdef)
{
	mapdef->tab = NULL;
	mapdef->map = NULL;
	mapdef->map_copy = NULL;
	mapdef->len_max = -1;
	mapdef->width = 0;
	mapdef->height = 0;
	mapdef->no = NULL;
	mapdef->so = NULL;
	mapdef->we = NULL;
	mapdef->ea = NULL;
	mapdef->count_c = 0;
	mapdef->count_f = 0;
	mapdef->count_ea = 0;
	mapdef->count_no = 0;
	mapdef->count_we = 0;
	mapdef->count_so = 0;
	mapdef->c_r = 0;
	mapdef->c_g = 0;
	mapdef->c_b = 0;
	mapdef->f_r = 0;
	mapdef->f_g = 0;
	mapdef->f_b = 0;
}
