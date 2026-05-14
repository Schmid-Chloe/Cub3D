/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   copy_map2.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 16:23:09 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:37:05 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

int	process_line(char *line, t_map_parser *parser, t_data *data)
{
	if (is_empty_line(line))
	{
		free(line);
		return (1);
	}
	if (parser->map_started && !is_map_line(line))
		handle_empty_line_in_map(line, parser->map_tab, data);
	if (should_skip_line(line, parser->map_started) || (!parser->map_started
			&& !contains_digit(line)))
	{
		free(line);
		return (1);
	}
	parser->map_started = 1;
	parser->map_tab[parser->i] = ft_strtrim(line, " \t\r\n");
	if (!parser->map_tab[parser->i])
	{
		free(line);
		ft_error_tab(0, parser->map_tab, data);
	}
	return (0);
}

char	**read_valid_map_lines(int fd, t_data *data)
{
	t_map_parser	parser;
	char			*line;

	parser.map_tab = allocate_map_tab(data);
	if (!parser.map_tab)
	{
		free_data(data);
		return (NULL);
	}
	parser.i = 0;
	parser.map_started = 0;
	line = get_next_line(fd);
	while (line)
	{
		if (process_line(line, &parser, data))
		{
			line = get_next_line(fd);
			continue ;
		}
		parser.i++;
		free(line);
		line = get_next_line(fd);
	}
	parser.map_tab[parser.i] = NULL;
	return (parser.map_tab);
}

char	**copy_only_map(char **argv, t_data *data)
{
	int		fd;
	char	**map_tab;
	int		i;

	fd = open(argv[1], O_RDONLY);
	if (fd < 0)
		ft_error(data, 10);
	map_tab = read_valid_map_lines(fd, data);
	close(fd);
	if (!map_tab || !map_tab[0])
	{
		if (map_tab)
			free(map_tab);
		ft_error(data, 14);
	}
	i = 0;
	while (map_tab[i] && map_tab[i + 1])
		i++;
	return (map_tab);
}
