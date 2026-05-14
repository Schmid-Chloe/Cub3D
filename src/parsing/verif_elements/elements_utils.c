/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   elements_utils.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 16:13:23 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 12:25:53 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

int	get_len_value(char *str, int i)
{
	int	j;

	j = 0;
	while (ft_isdigit(str[i]))
	{
		i++;
		j++;
	}
	return (j);
}

int	get_fc_value(t_data *data, char *str, int i, char *what)
{
	int		j;
	char	*nb;
	int		value;

	nb = NULL;
	j = 0;
	nb = (char *)malloc(sizeof(char) * (get_len_value(str, i) + 1));
	if (!nb)
		ft_error(data, 3);
	i = i - j;
	j = 0;
	while (ft_isdigit(str[i]))
	{
		nb[j] = str[i];
		(i)++;
		j++;
	}
	nb[j] = '\0';
	value = ft_atoi(nb);
	free(nb);
	if (value > 255 || value < 0)
		ft_error_parsing(data, what, 1);
	return (value);
}

int	check_non_digit(char *str, int i)
{
	i++;
	while (str[i])
	{
		if (!(ft_isdigit(str[i]) || str[i] == ',' || ft_isspace(str[i])))
			return (1);
		i++;
	}
	return (0);
}

int	len_int(int number)
{
	int	len;

	len = 0;
	if (number >= 0 && number <= 9)
		len = 1;
	if (number >= 10 && number <= 99)
		len = 2;
	if (number >= 100 && number <= 999)
		len = 3;
	return (len);
}

int	check_space_comma(t_data *data, int j, int i, char *what)
{
	int	comma;

	comma = 0;
	while (data->map.tab[j][i] && !ft_isdigit(data->map.tab[j][i]))
	{
		if (data->map.tab[j][i] == ',')
			comma++;
		i++;
	}
	if (comma != 1)
		ft_error_parsing(data, what, 1);
	return (i);
}
