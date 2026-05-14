/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_map2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 14:13:30 by smolines          #+#    #+#             */
/*   Updated: 2025/03/08 14:00:46 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

char	**allocate_tab(char *filename, t_data *data)
{
	int		line_count;
	char	**tab;

	line_count = count_file_lines(filename);
	if (line_count < 0)
		ft_error(data, 10);
	tab = ft_calloc(line_count + 1, sizeof(char *));
	if (!tab)
		ft_error(data, 3);
	return (tab);
}

void	fill_tab_with_lines(int fd, char **tab, t_data *data)
{
	char	*line;
	int		i;

	i = 0;
	line = get_next_line(fd);
	while (line)
	{
		tab[i] = ft_strndup(line, data->map.len_max);
		free(line);
		if (!tab[i])
			ft_error_tab(i, tab, data);
		i++;
		line = get_next_line(fd);
	}
	tab[i] = NULL;
}

char	**copy_data(char **argv, t_data *data)
{
	int		fd;
	char	**tab;

	fd = open_file(argv[1], data);
	tab = allocate_tab(argv[1], data);
	fill_tab_with_lines(fd, tab, data);
	close(fd);
	return (tab);
}
