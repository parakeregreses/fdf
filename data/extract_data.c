/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   extract_data.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/05 11:40:09 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/06/06 13:47:42 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

t_3d	**colorzdata(char **tab, double x, double y, t_3d **data)
{
	char	*zdata;

	zdata = ft_firstword(tab[(int)x], ',');
	(*data)[(int)(x + y)].z = (double)ft_atoi(zdata);
	(*data)[(int)(x + y)].clr = atoi(ft_strchr(tab[(int)x], ',') + 1);
	free(zdata);
	return (data);
}

int	extractdataline(char *line, double y, t_3d **data, t_2d max)
{
	char	**tab;
	double	x;

	tab = ft_split(line, ' ');
	if (tab == NULL)
		return (0);
	x = 0;
	while (tab[(int)x] != NULL && x < max.x * max.y)
	{
		((*data)[(int)(x + y * max.x)]).x = x;
		((*data)[(int)(x + y * max.x)]).y = y;
		if (ft_charinstr(tab[(int)x], ',') == TRUE)
			data = colorzdata(tab, x, y * max.x, data);
		else
		{
			(*data)[(int)(x + y * max.x)].z = (double)ft_atoi(tab[(int)x]);
			(*data)[(int)(x + y * max.x)].clr = 0xffffffff;
		}
		x++;
	}
	ft_free_tab((void *)tab);
	return (1);
}

t_3d	*znormalisation(t_3d *data, t_2d max)
{
	double	zmax;
	int		i;

	i = 0;
	zmax = (double)ft_abs((int)(data[i].z));
	if (zmax == 0)
		zmax = 1;
	while (i < max.x * max.y)
	{
		if ((double)ft_abs((int)(data[i].z)) > zmax)
			zmax = (double)ft_abs((int)(data[i].z));
		i++;
	}
	i = 0;
	while (i < max.x * max.y)
	{
		data[i].z = data[i].z / zmax;
		i++;
	}
	return (data);
}

static t_3d	*ft_free_n_exit(t_3d *data, char *line)
{
	free(data);
	free(line);
	return (NULL);
}

t_3d	*extract_data(char *file, t_2d max)
{
	int		fd;
	double	y;
	char	*line;
	t_3d	*data;

	data = malloc(sizeof(t_3d) * max.x * max.y);
	if (data == NULL)
		return (NULL);
	fd = open(file, O_RDONLY);
	if (fd == -1)
		return (NULL);
	line = get_next_line(fd);
	y = 0;
	while (line != NULL)
	{
		if (ft_count_words(line, ' ') != max.x)
			return (ft_free_n_exit(data, line));
		if (extractdataline(line, y, &data, max) == 0)
			return (ft_free_n_exit(data, line));
		free(line);
		line = get_next_line(fd);
		y++;
	}
	data = znormalisation(data, max);
	return (data);
}
