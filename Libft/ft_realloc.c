/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_realloc.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cschmid <cschmid@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/14 15:30:25 by cschmid           #+#    #+#             */
/*   Updated: 2024/09/04 11:53:52 by cschmid          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*allocate_memory(size_t new_size)
{
	void	*new_line;

	new_line = malloc(new_size);
	if (!new_line)
		exit(EXIT_FAILURE);
	return (new_line);
}

void	copy_data(void *new_line, const void *line, size_t old_size,
		size_t new_size)
{
	size_t	copy_size;

	if (old_size < new_size)
		copy_size = old_size;
	else
		copy_size = new_size;
	ft_memcpy(new_line, line, copy_size);
}

void	*ft_realloc(void *line, size_t old_size, size_t new_size)
{
	void	*new_line;

	if (new_size == 0)
	{
		free(line);
		return (NULL);
	}
	new_line = allocate_memory(new_size);
	if (line == NULL)
	{
		return (new_line);
	}
	if (old_size == 0)
	{
		free(line);
		return (new_line);
	}
	copy_data(new_line, line, old_size, new_size);
	free(line);
	return (new_line);
}
