/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_map.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 16:13:23 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:29:42 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

int	normalize_single_line(char **map_line, int width)
{
	int		len;
	char	*new_line;

	len = ft_strlen(*map_line);
	if (len < width)
	{
		new_line = create_normalized_line(*map_line, width);
		if (!new_line)
			return (0);
		free(*map_line);
		*map_line = new_line;
	}
	return (1);
}

void	normalize_map(char **map, int height, int width)
{
	int	i;

	i = 0;
	while (i < height)
	{
		if (!normalize_single_line(&map[i], width))
			return ;
		i++;
	}
}

void	begin_parse_map(char **argv, t_data *data)
{
	data->map.map = copy_only_map(argv, data);
	if (!data->map.map)
		ft_error(data, 14);
	data->map.width = 0;
}

void	parse_map_err(t_data *data)
{
	if (!validate_map_walls1(data->map.map, data->map.height, data->map.width,
			data))
		ft_error(data, 12);
	if (!has_player(data, data->map.map))
		ft_error(data, 12);
}

int	parse_map(char **argv, t_data *data)
{
	t_player	player;
	int			i;
	int			len;

	begin_parse_map(argv, data);
	i = 0;
	while (data->map.map[i])
	{
		len = ft_strlen(data->map.map[i]);
		if (len > data->map.width)
			data->map.width = len;
		i++;
	}
	data->map.height = i;
	normalize_map(data->map.map, data->map.height, data->map.width);
	replace_spaces_with_walls(data->map.map);
	parse_map_err(data);
	get_player_position(data->map.map, &player);
	data->player = player;
	define_initial_pos_dir(data);
	if (check_extra_content_after_map(data, argv[1], data->map.height))
		ft_error(data, 13);
	calculate_map_dimensions(data);
	return (0);
}
