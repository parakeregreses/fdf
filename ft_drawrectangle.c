/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_drawrectangle.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/21 00:41:20 by jlaineb           #+#    #+#             */
/*   Updated: 2025/04/21 20:26:10 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

t_coordinate2d	ft_point_a(t_coordinate2d point_a, t_coordinate2d rec)
{
	point_a.x = 0;
	point_a.y = sin(30 * M_PI / 180) * rec.x;
	return (point_a);
}

t_coordinate2d	ft_point_b(t_coordinate2d point_b, t_coordinate2d rec)
{
	point_b.x = cos(30 * M_PI / 180) * rec.x;
	point_b.y = 0;
	return (point_b);
}

t_coordinate2d	ft_point_c(t_coordinate2d point_c, t_coordinate2d rec)
{
	point_c.x = cos(30 * M_PI / 180) * rec.x + cos(30 * M_PI / 180) * rec.y;
	point_c.y = sin(30 * M_PI / 180) * rec.y;
	return (point_c);
}

t_coordinate2d	ft_point_d(t_coordinate2d point_d, t_coordinate2d rec)
{
	point_d.x = cos(30 * M_PI / 180) * rec.y;
	point_d.y = sin(30 * M_PI / 180) * rec.x + sin(30 * M_PI / 180) * rec.y;
	return (point_d);
}

void	ft_drawrectangle(t_coordinate2d rec, t_window window, mlx_image_t*img)
{
	t_coordinate2d	point_a;
	t_coordinate2d	point_b;
	t_coordinate2d	point_c;
	t_coordinate2d	point_d;

	point_a = ft_point_a(point_a, rec);
	point_b = ft_point_b(point_b, rec);
	point_c = ft_point_c(point_c, rec);
	point_d = ft_point_d(point_d, rec);
	ft_drawline(img, point_a, point_b, window.size.x);
	ft_drawline(img, point_b, point_c, window.size.x);
	ft_drawline(img, point_c, point_d, window.size.x);
	ft_drawline(img, point_d, point_a, window.size.x);
}
