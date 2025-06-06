/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   projection.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/05 12:39:01 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/06/06 13:20:26 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

t_2dclr	**alloc_pos(t_2d max)
{
	t_2dclr	**pos;
	int		i;

	pos = malloc(sizeof(t_2dclr *) * max.x);
	if (pos == NULL)
		return (NULL);
	i = 0;
	while (i < (int)max.x)
	{
		pos[i++] = malloc(sizeof(t_2dclr) * max.y);
		if (pos[i - 1] == NULL)
			return (pos);
	}
	return (pos);
}

double	posx(t_3d pos0, double cos30)
{
	return ((pos0.x + pos0.y) * cos30 * cos30);
}

double	posy(t_3d pos0, double sin30, double cos30, t_2d max)
{
	double	factor;

	factor = sin30 * cos30;
	return (factor * (max.x - 1) + factor * (pos0.y - pos0.x) - cos30 * pos0.z);
}

t_2dclr	**fill_pos(t_3d *data, t_2d mx, t_2dclr **pos)
{
	int		i;
	double	rad;
	double	sin30;
	double	cos30;

	rad = ANGLE * M_PI / 180;
	sin30 = sin(rad);
	cos30 = cos(rad);
	i = 0;
	while (i < mx.x * mx.y)
	{
		pos[(int)data[i].x][(int)data[i].y].x = posx(data[i], cos30);
		pos[(int)data[i].x][(int)data[i].y].y = posy(data[i], sin30, cos30, mx);
		pos[(int)data[i].x][(int)data[i].y].clr = data[i].clr;
		i++;
	}
	return (pos);
}

t_2dclr	**projection(t_3d *data, t_2d max)
{
	t_2dclr	**pos;

	pos = alloc_pos(max);
	if (pos == NULL)
		return (NULL);
	pos = fill_pos(data, max, pos);
	return (pos);
}
