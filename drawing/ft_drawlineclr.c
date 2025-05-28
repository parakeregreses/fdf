/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_drawlineclr.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 19:32:35 by jlaineb           #+#    #+#             */
/*   Updated: 2025/05/28 15:37:55 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

void	ft_drawlineclr(mlx_image_t *img, t_2dclr point1, t_2dclr point2, double length, unsigned int clr)
{
	t_2d	point;
	double	factor;
	t_2d	shift;

	shift.x = 100;
	shift.y = 500;
	point1.x = point1.x + shift.x;
	point1.y = point1.y + shift.y;
	point2.x = point2.x + shift.x;
	point2.y = point2.y + shift.y;
	if (point1.x > point2.x)
		ft_reversepoints(&point1, &point2);
	point.x = point1.x;
	point.y = point1.y;
	factor = (point2.y - point1.y) / (point2.x - point1.x);
	while (point.x < point2.x)
	{
		point.x = point.x + 1;
		point.y = point.y + factor;
		if (point.x > 0 && point.y > 0)
			ft_colorpixel(img, point, length, clr);
	}
}
