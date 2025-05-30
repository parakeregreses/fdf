/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   define_enlargement.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/30 13:57:42 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/05/30 15:34:42 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

double	find_deltax(t_2dclr **pos, t_2d max)
{
	int	x;
	int	y;
	double	xmin;
	double	xmax;

	y = 0;
	x = 0;
	xmin = 0;
	xmax = 0;
	while (y < (int)max.y)
	{
		while (x < (int)max.x)
		{
			if((pos[x][y]).x < xmin)
				xmin = (pos[x][y]).x;
			if((pos[x][y]).x > xmax)
				xmax = (pos[x][y]).x;
			x++;
		}
		y++;
	}
	return (xmax - xmin);
}

double	find_deltay(t_2dclr **pos, t_2d max)
{
	int	x;
	int	y;
	double	ymin;
	double	ymax;

	y = 0;
	x = 0;
	ymin = 0;
	ymax = 0;
	while (y < (int)max.y)
	{
		while (x < (int)max.x)
		{
			if((pos[x][y]).y < ymin)
				ymin = (pos[x][y]).y;
			if((pos[x][y]).x > ymax)
				ymax = (pos[x][y]).y;
			x++;
		}
		y++;
	}
	return (ymax - ymin);
}

double	find_xmax(t_2dclr **pos, t_2d max)
{
	int	x;
	int	y;
	double	xmax;

	y = 0;
	x = 0;
	xmax = 0;
	while (y < (int)max.y)
	{
		while (x < (int)max.x)
		{
			if((pos[x][y]).x > xmax)
				xmax = (pos[x][y]).x;
			x++;
		}
		y++;
	}
	return (xmax);
}

double	find_ymin(t_2dclr **pos, t_2d max)
{
	int	x;
	int	y;
	double	ymin;

	y = 0;
	x = 0;
	ymin = 0;
	while (y < (int)max.y)
	{
		while (x < (int)max.x)
		{
			if((pos[x][y]).y < ymin)
				ymin = (pos[x][y]).y;
			x++;
		}
		y++;
	}
	return (ymin);
}

t_extremum	define_enlargement_and_shift(t_2dclr **pos, t_2d max)
{
	double		deltax;
	double		deltay;
	double		xmax;
	double		ymin;
	t_extremum	extremum;

	deltax = find_deltax(pos, max);
	deltay = find_deltay(pos, max);
	printf("delta : %f, %f\n", deltax, deltay);	
	if (deltax > deltay)
		extremum.factor = (0.8 * WINDOWX / deltax);
	else
		extremum.factor = (0.8 * WINDOWY / deltay);
	xmax = find_xmax(pos, max);
	printf("xmax = %f, %f\n", xmax, xmax * extremum.factor);
	ymin = find_ymin(pos, max);
	extremum.shiftx = (WINDOWX - (xmax * extremum.factor)) / 2;
	printf("shiftx = %f\n", extremum.shiftx);
	extremum.shifty = (ymin * extremum.factor - pos[0][0].y * extremum.factor);
	return (extremum);
}