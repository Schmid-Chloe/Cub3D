/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   verif_arg_FC.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 16:13:23 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:26:57 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

// remplis les champs de F et C dans data->mapdef
static void	fill_f(t_data *data, int value_R, int value_G, int value_B)
{
	data->map.f_r = value_R;
	data->map.f_g = value_G;
	data->map.f_b = value_B;
}

static void	fill_c(t_data *data, int value_R, int value_G, int value_B)
{
	data->map.c_r = value_R;
	data->map.c_g = value_G;
	data->map.c_b = value_B;
}

// verifie les valeurs interdites dans F et C
static int	validate_input_fc(t_data *data, int j, int i, char *what)
{
	if ((check_non_digit(data->map.tab[j], i) != 0)
		|| (!ft_isspace(data->map.tab[j][i + 1])) || (count_digit(data, j,
				i) != 3))
		ft_error_parsing(data, what, 1);
	return (0);
}

// verifie que la fin de ligne contient que des espaces
static int	check_endofline(t_data *data, int j, int i, char *what)
{
	while (data->map.tab[j][i])
	{
		if (!ft_isspace(data->map.tab[j][i]))
			ft_error_parsing(data, what, 1);
		i++;
	}
	return (0);
}

// check et rempli les valeurs de F et C dans data->map
int	*check_fc(t_data *data, int j, int i, char *what)
{
	int	value_r;
	int	value_g;
	int	value_b;

	validate_input_fc(data, j, i, what);
	i++;
	while (ft_isspace(data->map.tab[j][i]))
		i++;
	value_r = get_fc_value(data, data->map.tab[j], i, what);
	i += len_int(value_r);
	i = check_space_comma(data, j, i, what);
	value_g = get_fc_value(data, data->map.tab[j], i, what);
	i += len_int(value_g);
	i = check_space_comma(data, j, i, what);
	value_b = get_fc_value(data, data->map.tab[j], i, what);
	i += len_int(value_b);
	if (ft_strcmp(what, "F") == 0)
		fill_f(data, value_r, value_g, value_b);
	if (ft_strcmp(what, "C") == 0)
		fill_c(data, value_r, value_g, value_b);
	check_endofline(data, j, i, what);
	return (0);
}
