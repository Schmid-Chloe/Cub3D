/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   copy_map.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 16:23:09 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:28:48 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

int	is_map_line(const char *line)
{
	int	i;

	i = 0;
	while (line[i] && (line[i] == ' ' || line[i] == '\t'))
		i++;
	if (!line[i])
		return (0);
	while (line[i])
	{
		if (strchr("01NSEW", line[i]))
			return (1);
		i++;
	}
	return (0);
}

char	**allocate_map_tab(t_data *data)
{
	char	**map_tab;

	map_tab = ft_calloc(data->map.width + 1, sizeof(char *));
	if (!map_tab)
		return (NULL);
	return (map_tab);
}

int	should_skip_line(char *line, int map_started)
{
	int	j;

	j = 0;
	while (line[j] == ' ' || line[j] == '\t')
		j++;
	if (!map_started && (ft_strncmp(&line[j], "NO", 2) == 0
			|| ft_strncmp(&line[j], "SO", 2) == 0 || ft_strncmp(&line[j], "WE",
				2) == 0 || ft_strncmp(&line[j], "EA", 2) == 0
			|| ft_strncmp(&line[j], "F", 1) == 0 || ft_strncmp(&line[j], "C",
				1) == 0))
		return (1);
	return (0);
}

int	is_empty_line(char *line)
{
	int	k;

	k = 0;
	while (line[k] && (line[k] == ' ' || line[k] == '\t' || line[k] == '\n'))
		k++;
	return (line[k] == '\0');
}

void	handle_empty_line_in_map(char *line, char **map_tab, t_data *data)
{
	printf("Erreur : Ligne vide détectée au milieu de la map !\n");
	free(line);
	ft_error_tab(15, map_tab, data);
}
