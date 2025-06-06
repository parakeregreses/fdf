/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_drawlineclr.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 19:32:35 by jlaineb           #+#    #+#             */
/*   Updated: 2025/06/05 11:20:10 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

void	shift_points(t_2dclr *point1, t_2dclr *point2, t_extremum extremum)
{
	(*point1).x = (*point1).x + extremum.shiftx;
	(*point1).y = (*point1).y + extremum.shifty;
	(*point2).x = (*point2).x + extremum.shiftx;
	(*point2).y = (*point2).y + extremum.shifty;
}

void	drawlinex(t_2dclr point1, t_2dclr point2,
					double factor, mlx_image_t *img)
{
	t_2d	point;

	if (point1.x > point2.x)
		ft_reversepoints(&point1, &point2);
	point.x = point1.x;
	point.y = point1.y;
	while (point.x < point2.x)
	{
		point.x = point.x + 1;
		point.y = point.y + factor;
		if (0 < point.x && point.x < WINDOWX
			&& 0 < point.y && point.y < WINDOWY)
			ft_colorpixel(img, point);
	}
}

void	drawliney(t_2dclr point1, t_2dclr point2,
					double factor, mlx_image_t *img)
{
	t_2d	point;

	if (point1.y > point2.y)
		ft_reversepoints(&point1, &point2);
	point.x = point1.x;
	point.y = point1.y;
	factor = 1 / factor;
	while (point.y < point2.y)
	{
		point.y = point.y + 1;
		point.x = point.x + factor;
		if (0 < point.x && point.x < WINDOWX
			&& 0 < point.y && point.y < WINDOWY)
			ft_colorpixel(img, point);
	}
}

void	ft_drawlineclr(mlx_image_t *img, t_2dclr point1,
						t_2dclr point2, t_extremum extremum)
{
	double	factor;

	shift_points(&point1, &point2, extremum);
	factor = (point2.y - point1.y) / (point2.x - point1.x);
	if ((factor) < 1 && factor > -1)
		drawlinex(point1, point2, factor, img);
	else
		drawliney(point1, point2, factor, img);
}
