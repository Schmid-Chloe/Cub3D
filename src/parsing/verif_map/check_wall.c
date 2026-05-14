/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_wall.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/04 14:44:11 by chloe             #+#    #+#             */
/*   Updated: 2025/03/08 12:28:01 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

int	validate_map_walls1(char **map, int height, int width, t_data *data)
{
	if (!check_wall_continuity(map, height, width))
		ft_error(data, 12);
	return (1);
}
