/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   define_enlargement.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/30 13:57:42 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/06/09 22:13:15 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

double	find_xmax(t_2dclr **pos, t_2d max)
{
	int		x;
	int		y;
	double	xmax;

	y = 0;
	x = 0;
	xmax = (pos[x][y]).x;
	while (y < (int)max.y)
	{
		x = 0;
		while (x < (int)max.x)
		{
			if ((pos[x][y]).x > xmax)
				xmax = (pos[x][y]).x;
			x++;
		}
		y++;
	}
	return (xmax);
}

double	find_ymin(t_2dclr **pos, t_2d max)
{
	int		x;
	int		y;
	double	ymin;

	y = 0;
	x = 0;
	ymin = (pos[x][y]).y;
	while (y < (int)max.y)
	{
		x = 0;
		while (x < (int)max.x)
		{
			if ((pos[x][y]).y < ymin)
				ymin = (pos[x][y]).y;
			x++;
		}
		y++;
	}
	return (ymin);
}

double	find_ymax(t_2dclr **pos, t_2d max)
{
	int		x;
	int		y;
	double	ymax;

	y = 0;
	x = 0;
	ymax = (pos[x][y]).y;
	while (y < (int)max.y)
	{
		x = 0;
		while (x < (int)max.x)
		{
			if ((pos[x][y]).y > ymax)
				ymax = (pos[x][y]).y;
			x++;
		}
		y++;
	}
	return (ymax);
}

t_extremum	define_enlargement_and_shift(t_2dclr **pos, t_2d max)
{
	double		xmax;
	double		ymin;
	double		ymax;
	double		deltay;
	t_extremum	extremum;

	ymin = find_ymin(pos, max);
	ymax = find_ymax(pos, max);
	xmax = find_xmax(pos, max);
	deltay = ymax - ymin;
	if (WINDOWX / xmax < WINDOWY / deltay)
		extremum.factor = (0.8 * WINDOWX / xmax);
	else
		extremum.factor = (0.8 * WINDOWY / deltay);
	extremum.shiftx = (WINDOWX - (xmax * extremum.factor)) / 2;
	if (ymin > 0)
		extremum.shifty = (WINDOWY - (deltay) * extremum.factor) / 2;
	else
	{
		extremum.shifty = - (ymin * extremum.factor);
		printf("%f\n", ymax);
		ymax = (ymax - ymin) * extremum.factor;
		printf("%f\n", ymax);
		extremum.shifty = extremum.shifty + (WINDOWY - ymax) / 2;
	}
	return (extremum);
}
