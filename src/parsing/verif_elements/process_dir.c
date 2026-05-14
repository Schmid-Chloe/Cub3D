/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process_dir.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 16:13:23 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:36:13 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

static void	handle_no_so(t_data *data, int j, int i, char code)
{
	char	*element;

	element = NULL;
	if (code == 'N')
	{
		if (data->map.count_no != 0)
			ft_error_parsing(data, "NO", 1);
		element = check_elements(data, j, i, "NO");
		data->map.no = ft_strdup(element);
		data->map.count_no += 1;
		free(element);
	}
	else if (code == 'S')
	{
		if (data->map.count_so != 0)
			ft_error_parsing(data, "SO", 1);
		element = check_elements(data, j, i, "SO");
		data->map.so = ft_strdup(element);
		data->map.count_so += 1;
		free(element);
	}
}

static void	handle_we_ea(t_data *data, int j, int i, char code)
{
	char	*element;

	element = NULL;
	if (code == 'W')
	{
		if (data->map.count_we != 0)
			ft_error_parsing(data, "WE", 1);
		element = check_elements(data, j, i, "WE");
		data->map.we = ft_strdup(element);
		data->map.count_we += 1;
		free(element);
	}
	else if (code == 'E')
	{
		if (data->map.count_ea != 0)
			ft_error_parsing(data, "EA", 1);
		element = check_elements(data, j, i, "EA");
		data->map.ea = ft_strdup(element);
		data->map.count_ea += 1;
		free(element);
	}
}

static void	handle_c_f(t_data *data, int j, int i, char code)
{
	if (code == 'C')
	{
		if (data->map.count_c != 0)
			ft_error_parsing(data, "C", 1);
		check_fc(data, j, i, "C");
		data->map.count_c += 1;
	}
	else if (code == 'F')
	{
		if (data->map.count_f != 0)
			ft_error_parsing(data, "F", 1);
		check_fc(data, j, i, "F");
		data->map.count_f += 1;
	}
}

int	count_data(t_data *data)
{
	int	count;

	count = data->map.count_f + data->map.count_c + data->map.count_we
		+ data->map.count_no + data->map.count_so + data->map.count_ea;
	return (count);
}

void	process_direction(t_data *data, int j, int i, char code)
{
	if (code == 'N' || code == 'S')
		handle_no_so(data, j, i, code);
	else if (code == 'W' || code == 'E')
		handle_we_ea(data, j, i, code);
	else if (code == 'C' || code == 'F')
		handle_c_f(data, j, i, code);
	else if ((code == '1') && count_data(data) == 6)
		return ;
	else if ((code == '1') && count_data(data) != 6)
		ft_error_parsing(data, "map misplaced or missing element", 1);
	else if (code == '0')
	{
		if (count_data(data) == 6)
			return ;
		else
			ft_error_parsing(data, "bordure de map invalide", 1);
	}
	else
		ft_error_parsing(data, "unrecognised data", 1);
}
