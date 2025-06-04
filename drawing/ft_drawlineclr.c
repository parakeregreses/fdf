/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_drawlineclr.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 19:32:35 by jlaineb           #+#    #+#             */
/*   Updated: 2025/06/04 14:53:26 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

void	ft_drawlineclr(mlx_image_t *img, t_2dclr point1, t_2dclr point2, double length, t_extremum extremum, unsigned int clr)
{
	t_2d	point;
	double	factor;

	point1.x = point1.x + extremum.shiftx;
	point1.y = point1.y + extremum.shifty;
	point2.x = point2.x + extremum.shiftx;
	point2.y = point2.y + extremum.shifty;
	if (point1.x > point2.x)
		ft_reversepoints(&point1, &point2);
	point.x = point1.x;
	point.y = point1.y;
	factor = (point2.y - point1.y) / (point2.x - point1.x);
	if ((factor) < 1 && factor > -1)
	{
			while (point.x < point2.x)
			{
				point.x = point.x + 1;
				point.y = point.y + factor;
				if (0 < point.x && point.x < WINDOWX && 0 < point.y && point.y < WINDOWY)
					ft_colorpixel(img, point, length, clr);
			}
	}
	else
	{
		if (point1.y > point2.y)
			ft_reversepoints(&point1, &point2);
		point.x = point1.x;
		point.y = point1.y;
		point.x = point1.x;
		point.y = point1.y;
		printf("factor = %f, ", factor);
		factor = 1 / factor;
		printf("factor = %f\n", factor);
		while (point.y < point2.y)
		{
			point.y = point.y + 1;
			point.x = point.x + factor;
			if (0 < point.x && point.x < WINDOWX && 0 < point.y && point.y < WINDOWY)
				ft_colorpixel(img, point, length, clr);
		}
	}
}
