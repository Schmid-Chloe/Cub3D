/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_map2.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 16:13:23 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:30:01 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

char	**allocate_map_copy(int height)
{
	char	**copy;

	copy = malloc(sizeof(char *) * (height + 1));
	if (!copy)
		return (NULL);
	return (copy);
}

void	handle_empty_line(char **copy, int *i, t_data *data)
{
	printf("Erreur : Ligne vide détectée à l'index %d de la map !\n", *i);
	while (--(*i) >= 0)
		free(copy[*i]);
	free(copy);
	ft_error(data, 15);
}

char	**duplicate_map(char **map, int height, t_data *data)
{
	char	**copy;
	int		i;

	copy = allocate_map_copy(height);
	if (!copy)
		return (NULL);
	i = 0;
	while (i < height && map[i])
	{
		if (!map[i] || map[i][0] == '\0')
			handle_empty_line(copy, &i, data);
		copy[i] = ft_strdup(map[i]);
		if (!copy[i])
		{
			while (--i >= 0)
				free(copy[i]);
			free(copy);
			return (NULL);
		}
		i++;
	}
	copy[i] = NULL;
	return (copy);
}

void	calculate_map_dimensions(t_data *data)
{
	int	i;
	int	len;

	data->map.height = 0;
	data->map.width = 0;
	i = 0;
	while (data->map.map[i])
	{
		data->map.height++;
		len = ft_strlen(data->map.map[i]);
		if (len > data->map.width)
			data->map.width = len;
		i++;
	}
}

char	*create_normalized_line(const char *original_line, int width)
{
	char	*new_line;
	int		j;
	int		len;

	j = 0;
	len = ft_strlen(original_line);
	new_line = malloc(sizeof(char) * (width + 1));
	if (!new_line)
		return (NULL);
	while (j < len)
	{
		new_line[j] = original_line[j];
		j++;
	}
	while (j < width)
	{
		new_line[j] = ' ';
		j++;
	}
	new_line[width] = '\0';
	return (new_line);
}
