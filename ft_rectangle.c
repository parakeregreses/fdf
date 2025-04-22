/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rectangle.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 21:02:43 by jlaineb           #+#    #+#             */
/*   Updated: 2025/04/22 21:50:57 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

t_info	ft_rectangle(t_2d rec)
{
	t_window	window;
	mlx_image_t	*img;
	t_info		info;

	window = ft_initwindow(rec);
	img = ft_image(window);
	ft_drawrectangle(rec, window, img);
	mlx_loop(window.id);
	mlx_terminate(window.id);
	info.window = window;
	info.img = img;
	return (info);
}
