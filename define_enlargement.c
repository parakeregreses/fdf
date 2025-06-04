/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   define_enlargement.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/30 13:57:42 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/06/04 13:46:34 by jlaine-b         ###   ########.fr       */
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
	xmin = (pos[x][y]).x;
	xmax = 0;
	while (y < (int)max.y)
	{
		x = 0;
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
	printf("smax = %f, xmin = %f\n", xmax, xmin);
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
	ymin = (pos[x][y]).y;
	ymax = 0;
	while (y < (int)max.y)
	{
		x = 0;
		while (x < (int)max.x)
		{
			if((pos[x][y]).y < ymin)
				ymin = (pos[x][y]).y;
			if((pos[x][y]).y > ymax)
				ymax = (pos[x][y]).y;
			x++;
		}
		y++;
	}
	printf("ymax = %f, ymin = %f\n", ymax, ymin);
	return (ymax - ymin);
}

double	find_xmax(t_2dclr **pos, t_2d max)
{
	int	x;
	int	y;
	double	xmax;

	y = 0;
	x = 0;
	xmax = (pos[x][y]).x;
	while (y < (int)max.y)
	{
		x = 0;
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
	ymin = (pos[x][y]).y;
	while (y < (int)max.y)
	{
		x = 0;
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

double	find_ymax(t_2dclr **pos, t_2d max)
{
	int	x;
	int	y;
	double	ymax;

	y = 0;
	x = 0;
	ymax = (pos[x][y]).y;
	while (y < (int)max.y)
	{
		x = 0;
		while (x < (int)max.x)
		{
			if((pos[x][y]).y > ymax)
				ymax = (pos[x][y]).y;
			x++;
		}
		y++;
	}
	return (ymax);
}

t_extremum	define_enlargement_and_shift(t_2dclr **pos, t_2d max)
{
	double		deltax;
	double		deltay;
	double		xmax;
	double		ymin;
	double		ymax;
	t_extremum	extremum;

	deltax = find_deltax(pos, max);
	deltay = find_deltay(pos, max);
	printf("delta : %f, %f\n", deltax, deltay);	
	if (WINDOWX/deltax < WINDOWY/deltay)
		extremum.factor = (0.8 * WINDOWX / deltax);
	else
		extremum.factor = (0.8 * WINDOWY / deltay);
	xmax = find_xmax(pos, max);
	printf("xmax = %f, %f\n", xmax, xmax * extremum.factor);
	ymin = find_ymin(pos, max);
	ymax = find_ymax(pos, max);
	printf("ymax = %f, ymin = %f\n", ymax, ymin);
	extremum.shiftx = (WINDOWX - (xmax * extremum.factor)) / 2;
	printf("shiftx = %f\n", extremum.shiftx);
	extremum.shifty = (WINDOWY - (ymax - ymin) * extremum.factor) / 2;
	// extremum.shifty = (ymin * extremum.factor - pos[0][0].y * extremum.factor);
	return (extremum);
}