/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/03 12:13:09 by cschmid           #+#    #+#             */
/*   Updated: 2025/03/08 15:53:44 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "cub3d.h"

static void	ft_error2(int error)
{
	if (error == 1)
		write(2, "❌ Error\nincorrect argument\n", 30);
	if (error == 2)
		write(2, "❌ Error\nIncorrect number of arguments\n", 41);
	if (error == 3)
		write(2, "❌ Error\nMalloc failed\n", 25);
	if (error == 4)
		write(2, "❌ Error\nFile type\n", 21);
	if (error == 5)
		write(2, "❌ Error\nincorrect number of element SO, NO, WE, EA\n", 54);
	if (error == 6)
		write(2, "❌ Error\nwrong number of element F, C\n", 40);
	if (error == 7)
		write(2, "❌ wrong copy map\n", 20);
}

void	ft_error(t_data *data, int error)
{
	ft_error2(error);
	if (error == 8)
		write(2, "❌ One or more element is missing\n", 36);
	if (error == 9)
		write(2, "❌ Erreur : no player found in the map\n", 41);
	if (error == 10)
		write(2, "❌ Error\nFile not found\n", 26);
	if (error == 11)
		write(2, "❌ Erreur : more than one player found in the map\n ", 53);
	if (error == 12)
		write(2, "❌ Erreur : invalid map border\n", 33);
	if (error == 13)
		write(2, "❌ Error : Last char invalid\n", 31);
	if (error == 14)
		write(2, "❌ Error : No map\n", 20);
	if (error == 15)
		write(2, "❌ Error : can't count line map \n", 35);
	if (data)
		free_data_window(data);
	exit(1);
}

static void	ft_error_parsing2(char *src, int code)
{
	if (code == 1)
	{
		write(2, "❌ Error\nincorrect argument : ", 32);
		ft_putstr_fd(src, 2);
		write(2, "\n", 1);
	}
	if (code == 2)
	{
		write(2, "❌ Error\nwrong file path : ", 29);
		ft_putstr_fd(src, 2);
		write(2, "\n", 1);
	}
	if (code == 6)
	{
		write(2, "❌ Error\n Is a directory or empty : ", 38);
		ft_putstr_fd(src, 2);
		write(2, "\n", 1);
	}
}

void	ft_error_parsing(t_data *data, char *src, int code)
{
	ft_error_parsing2(src, code);
	if (code == 3)
	{
		write(2, "❌ Error\nfile does not exists : ", 34);
		ft_putstr_fd(src, 2);
		write(2, "\n", 1);
	}
	if (code == 4)
	{
		write(2, "❌ Error\nfd error : ", 22);
		ft_putstr_fd(src, 2);
		write(2, "\n", 1);
	}
	if (code == 5)
	{
		write(2, "❌ Error\ntexture invalid: ", 28);
		ft_putstr_fd(src, 2);
		write(2, "\n", 1);
	}
	free_data_window(data);
	exit(1);
}

void	ft_error_tab(int error, char **tab, t_data *data)
{
	(void)tab;
	if (error == 0)
		write(2, "❌ Error\nError in map\n", 24);
	if (error == 3)
		write(2, "❌ Error\nForbidden character\n", 31);
	if (error == 5)
		write(2, "❌ Error\nToo many Exit point\n", 31);
	if (error == 6)
		write(2, "❌ Error\nToo many starting point\n", 35);
	if (error == 7)
		write(2, "❌ Error\nNo collectible\n", 26);
	if (error == 8)
		write(2, "❌ Error\nWall error\n", 22);
	if (error == 11)
		write(2, "❌ Error\nMap too big\n", 23);
	if (error == 12)
		write(2, "❌ Error\nToo many monsters\n", 29);
	if (error == 13)
		write(2, "❌ Error\nNo starting point\n", 29);
	if (error == 14)
		write(2, "❌ Error\nNo exit point\n", 25);
	free_data_window(data);
	exit(1);
}
