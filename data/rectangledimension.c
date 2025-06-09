/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rectangledimension.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/21 15:33:56 by jlaineb           #+#    #+#             */
/*   Updated: 2025/06/09 22:02:27 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

double	ft_xdimension(char *line)
{
	char	**tab;
	double	i;

	tab = ft_split(line, ' ');
	if (tab == NULL)
		return (0);
	i = 0;
	while (tab[(int)i] != NULL)
		i++;
	ft_free_tab((void *)tab);
	return (i);
}

t_2d	rectangledimension(char *file)
{
	t_2d	rec;
	double	i;
	char	*line;
	int		fd;

	fd = open(file, O_RDONLY);
	if (fd == -1)
	{
		ft_printf("map does not exist or you do not have execution rights\n");
		exit(EXIT_FAILURE);
	}
	i = 0;
	line = get_next_line(fd);
	rec.x = ft_xdimension(line);
	while (line != NULL)
	{
		free(line);
		line = get_next_line(fd);
		i++;
	}
	close(fd);
	rec.y = i;
	return (rec);
}
