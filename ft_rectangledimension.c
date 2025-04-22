/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rectangledimension.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/21 15:33:56 by jlaineb           #+#    #+#             */
/*   Updated: 2025/04/21 20:20:49 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

double	ft_xdimension(char *line)
{
	char	**tab;
	double	i;

	tab = ft_split(line, ' ');
	i = 0;
	while (tab[(int)i] != NULL)
		i++;
	ft_free_tab((void *)tab);
	return (i);
}

t_coordinate2d	ft_rectangledimension(char *file)
{
	t_coordinate2d	rec;
	double			i;
	char			*line;
	int				fd;

	fd = open(file, O_RDONLY);
	i = 0;
	line = get_next_line(fd);
	rec.x = ft_xdimension(line)*50;
	while (line != NULL)
	{
		line = get_next_line(fd);
		i++;
	}
	rec.y = i*50;
	return (rec);
}
