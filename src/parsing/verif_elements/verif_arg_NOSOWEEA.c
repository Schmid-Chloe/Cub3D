/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   verif_arg_NOSOWEEA.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 16:13:23 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:27:17 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

static void	check_begin(t_data *data, int j, int i, char *what)
{
	if ((!(data->map.tab[j][i + 1] || data->map.tab[j][i + 2]))
		|| ((data->map.tab[j][i + 1] != what[1]) || ((data->map.tab[j][i
					+ 1] == what[1]) && !ft_isspace(data->map.tab[j][i + 2]))))
		ft_error_parsing(data, what, 1);
}

char	*check_elements(t_data *data, int j, int i, char *what)
{
	int		k;
	char	*element;
	int		error_code;

	k = 0;
	check_begin(data, j, i, what);
	i += 2;
	while (ft_isspace(data->map.tab[j][i]))
		i++;
	while (data->map.tab[j][i + k] && !ft_isspace(data->map.tab[j][i + k]))
	{
		k++;
	}
	element = copy_data_elements(data, i, j, k);
	while (data->map.tab[j][i + k])
	{
		if (!ft_isspace(data->map.tab[j][i + k]) && data->map.tab[j][i
			+ k] != '\0')
			free_element(data, what, 1, element);
		i++;
	}
	error_code = check_path(element, ".xpm", data, what);
	if (error_code != 0)
		free_element(data, what, error_code, element);
	return (element);
}

int	check_path(char *element, char *ext, t_data *data, char *what)
{
	int		len;
	int		fd;
	char	buf[1];
	int		readfile;

	(void)data;
	(void)what;
	len = ft_strlen(element);
	if (len < 4)
		return (1);
	if (ft_strcmp(&element[len - 4], ext) != 0)
		return (2);
	fd = open(element, O_RDONLY);
	if (fd == -1)
		return (6);
	readfile = read(fd, buf, 1);
	close(fd);
	if (readfile <= 0)
		return (6);
	return (0);
}

int	check_file(t_data *data)
{
	int	j;
	int	i;

	j = 0;
	while (data->map.tab[j])
	{
		i = 0;
		while (data->map.tab[j][i] && ft_isspace(data->map.tab[j][i]))
			i++;
		if (data->map.tab[j][i])
		{
			process_direction(data, j, i, data->map.tab[j][i]);
		}
		j++;
	}
	return (0);
}

int	count_digit(t_data *data, int j, int i)
{
	int	count;

	count = 0;
	while (data->map.tab[j][i])
	{
		if (ft_isdigit(data->map.tab[j][i]) && !ft_isdigit(data->map.tab[j][i
				- 1]))
			count++;
		i++;
	}
	return (count);
}
