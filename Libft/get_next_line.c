/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zmogne <zmogne@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/28 15:57:46 by zmogne            #+#    #+#             */
/*   Updated: 2024/06/13 23:29:33 by zmogne           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	gnl_strlen(char *str);
int		ft_clean(char *str);
char	*gnl_strjoin(char *str1, char *str2);

char	*gnl_strjoin(char *str1, char *str2)
{
	char	*result;
	int		i;
	int		j;

	if (str2[0] == '\0')
		return (0);
	result = (char *)malloc(sizeof(char)
			* (gnl_strlen(str1) + gnl_strlen(str2) + 1));
	if (!result)
		return (0);
	i = 0;
	while (str1 && str1[i])
	{
		result[i] = str1[i];
		i++;
	}
	j = 0;
	while (str2 && str2[j] && str2[j] != '\n')
		result[i++] = str2[j++];
	if (str2[j] == '\n')
		result[i++] = '\n';
	result[i] = '\0';
	if (str1)
		free(str1);
	return (result);
}

size_t	gnl_strlen(char *str)
{
	size_t	i;

	i = 0;
	while (str && str[i] && str[i] != '\n')
		i++;
	if (str && str[i] == '\n')
		i++;
	return (i);
}

int	ft_clean(char *str)
{
	int	i;
	int	j;
	int	is_nl;

	i = 0;
	j = 0;
	is_nl = 0;
	while (str[i])
	{
		if (is_nl)
			str[j++] = str[i];
		if (str[i] == '\n')
			is_nl = 1;
		str[i++] = '\0';
	}
	return (is_nl);
}

char	*get_next_line(int fd)
{
	static char	line[BUFFER_SIZE + 1];
	char		*next_line;
	int			i;

	if (fd < 0 || BUFFER_SIZE < 1 || FOPEN_MAX < fd)
		return (NULL);
	next_line = gnl_strjoin(0, line);
	if (ft_clean(line) > 0)
		return (next_line);
	i = read(fd, line, BUFFER_SIZE);
	if (i < 0)
	{
		free(next_line);
		return (NULL);
	}
	while (i > 0)
	{
		next_line = gnl_strjoin(next_line, line);
		if (ft_clean(line) > 0)
			break ;
		i = read(fd, line, BUFFER_SIZE);
	}
	return (next_line);
}
