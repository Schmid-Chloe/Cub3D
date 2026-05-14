/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_player.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/04 17:30:08 by chloe             #+#    #+#             */
/*   Updated: 2025/03/08 12:27:44 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

int	count_players(char **map)
{
	int	i;
	int	j;
	int	count;

	i = 0;
	count = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] == 'N' || map[i][j] == 'S' || map[i][j] == 'E'
				|| map[i][j] == 'W')
				count++;
			j++;
		}
		i++;
	}
	return (count);
}

int	has_player(t_data *data, char **map)
{
	int	player_count;

	player_count = count_players(map);
	if (player_count == 0)
		ft_error(data, 9);
	if (player_count > 1)
		ft_error(data, 11);
	return (1);
}

void	get_player_position(char **map, t_player *player)
{
	int	i;
	int	j;

	i = 0;
	while (map[i])
	{
		j = 0;
		while (map[i][j])
		{
			if (map[i][j] == 'N' || map[i][j] == 'S' || map[i][j] == 'E'
				|| map[i][j] == 'W')
			{
				player->x = j;
				player->y = i;
				player->direction = map[i][j];
				map[i][j] = '0';
				return ;
			}
			j++;
		}
		i++;
	}
}
