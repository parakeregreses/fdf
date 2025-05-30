/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_drawline.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 19:32:35 by jlaineb           #+#    #+#             */
/*   Updated: 2025/05/30 13:08:33 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

void	ft_drawline(mlx_image_t *img, t_2dclr point1, t_2dclr point2, double length)
{
	t_2d			point;
	double			factor;

	if (point1.x > point2.x)
		ft_reversepoints(&point1, &point2);
	point.x = point1.x;
	point.y = point1.y;
	factor = (point2.y - point1.y) / (point2.x - point1.x);
	while (point.x < point2.x)
	{
		point.x = point.x + 1;
		point.y = point.y + factor;
		printf("%f\n", point.y);
		if (point.x > 0 && point.y > 0)
			ft_whitepixel(img, point, length);
	}
	// while (point.y < point2.y)
	// {
	// 	point.y = point.y + 1;
	// 	point.x = point.x + factor;
	// 	ft_whitepixel(img, point, length);
	// }
}

// int main(void)
// {
// 	t_info	info;
// 	t_2d	point1;
// 	t_2d	point2;

// 	point1.x = 0;
// 	// point1.x = 10;
// 	point1.y = 27.5;

// 	point2.x = 9.526279;
// 	// point2.x = 45.5;
// 	point2.y = 0;
// 	info = ft_createwindowimage();
// 	ft_drawline(info.img, point1, point2, WINDOWX);
// 	mlx_loop(info.window.id);
// 	mlx_terminate(info.window.id);
// }
