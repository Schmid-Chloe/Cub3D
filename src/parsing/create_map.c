/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_map.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 14:13:30 by smolines          #+#    #+#             */
/*   Updated: 2025/03/08 12:30:54 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

int	count_file_lines(const char *filename)
{
	int		fd;
	int		count;
	char	*line;

	fd = open(filename, O_RDONLY);
	if (fd < 0)
		return (-1);
	count = 0;
	line = get_next_line(fd);
	while (line)
	{
		count++;
		free(line);
		line = get_next_line(fd);
	}
	close(fd);
	return (count);
}

// verifier que l"argument est un fichir .ber
int	verif_arg(int argc, char **argv, t_data *data)
{
	int	len;

	if (argc != 2)
		ft_error(data, 2);
	len = ft_strlen(argv[1]);
	if ((argv[1][len - 1] != 'b') || (argv[1][len - 2] != 'u') || (argv[1][len
			- 3] != 'c') || (argv[1][len - 4] != '.'))
		ft_error(data, 4);
	return (0);
}

int	size_data(char **argv, t_data *data)
{
	int		fd;
	char	*line;
	int		len_line;
	int		line_count;

	line_count = 0;
	fd = open(argv[1], O_RDONLY);
	if (fd == -1)
		ft_error(data, 10);
	line = get_next_line(fd);
	while (line != NULL)
	{
		len_line = ft_strlen(line);
		if (len_line > data->map.len_max)
			data->map.len_max = len_line;
		free(line);
		line = get_next_line(fd);
		line_count++;
	}
	data->map.height = line_count;
	data->map.width = data->map.len_max - 1;
	close(fd);
	return (0);
}

int	parsing(int argc, char **argv, t_data *data)
{
	verif_arg(argc, argv, data);
	check_path(argv[1], ".cub", data, "map");
	size_data(argv, data);
	data->map.tab = copy_data(argv, data);
	if (!data->map.tab)
		ft_error(data, 10);
	check_file(data);
	if (data->map.count_f + data->map.count_c + data->map.count_we
		+ data->map.count_no + data->map.count_so + data->map.count_ea != 6)
		ft_error(data, 8);
	if (parse_map(argv, data) == 1)
	{
		free(data->map.tab);
		if (data)
			free_data(data);
		return (1);
	}
	return (0);
}
