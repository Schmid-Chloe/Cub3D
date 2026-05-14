/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   last_char.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/10 09:41:04 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 13:07:42 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

int	is_line_significant(char *line)
{
	char	*trimmed;
	int		result;

	trimmed = ft_strtrim(line, " \t\r\n");
	result = (trimmed && trimmed[0] != '\0');
	free(trimmed);
	return (result);
}

int	read_and_count_map_lines(int fd, int expected_map_lines)
{
	char	*line;
	int		map_lines_count;
	int		extra_found;

	map_lines_count = 0;
	extra_found = 0;
	line = get_next_line(fd);
	while (line != NULL)
	{
		if (!is_line_significant(line))
		{
			if (map_lines_count < expected_map_lines)
				map_lines_count++;
			else
			{
				extra_found = 1;
				free(line);
				break ;
			}
		}
		free(line);
		line = get_next_line(fd);
	}
	return (extra_found);
}

int	check_extra_content_after_map(t_data *data, char *filename,
	int expected_map_lines)
{
	int	fd;
	int	extra_found;

	fd = open_file(filename, data);
	extra_found = read_and_count_map_lines(fd, expected_map_lines);
	close(fd);
	return (extra_found);
}

int	open_file(char *filename, t_data *data)
{
	int	fd;

	fd = open(filename, O_RDONLY);
	if (fd < 0)
		ft_error(data, 10);
	return (fd);
}
