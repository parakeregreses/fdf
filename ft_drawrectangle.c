/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_drawrectangle.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/21 00:41:20 by jlaineb           #+#    #+#             */
/*   Updated: 2025/04/22 22:05:48 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

t_2d	ft_pointa(t_2d rec)
{
	t_2d	pointa;

	pointa.x = 0;
	pointa.y = sin(30 * M_PI / 180) * rec.x;
	return (pointa);
}

t_2d	ft_pointb(t_2d rec)
{
	t_2d	pointb;

	pointb.x = cos(30 * M_PI / 180) * rec.x;
	pointb.y = 0;
	return (pointb);
}

t_2d	ft_pointc(t_2d rec)
{
	t_2d	pointc;

	pointc.x = cos(30 * M_PI / 180) * rec.x + cos(30 * M_PI / 180) * rec.y;
	pointc.y = sin(30 * M_PI / 180) * rec.y;
	return (pointc);
}

t_2d	ft_pointd(t_2d rec)
{
	t_2d	pointd;
	
	pointd.x = cos(30 * M_PI / 180) * rec.y;
	pointd.y = sin(30 * M_PI / 180) * rec.x + sin(30 * M_PI / 180) * rec.y;
	return (pointd);
}

t_2d	ft_drawrectangle(t_2d rec, t_window window, mlx_image_t *img)
{
	t_2d	pointa;
	t_2d	pointb;
	t_2d	pointc;
	t_2d	pointd;
	t_2d	pointa2;
	double	factor;

	factor = 1;
	pointa = ft_pointa(rec);
	pointb = ft_pointb(rec);
	pointc = ft_pointc(rec);
	pointd = ft_pointd(rec);
	pointa2 = resize(pointa, factor);
	ft_drawlineclr(img, resize(pointa, factor), resize(pointb, factor), window.size.x, 0xffcccc33);
	ft_drawlineclr(img, resize(pointb, factor), resize(pointc, factor), window.size.x, 0xffcccc33);
	ft_drawlineclr(img, resize(pointc, factor), resize(pointd, factor), window.size.x, 0xffcccc33);
	ft_drawlineclr(img, resize(pointd, factor), resize(pointa, factor), window.size.x, 0xffcccc33);
	return (pointa);
}
