/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_createwindowimage.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 21:58:27 by jlaineb           #+#    #+#             */
/*   Updated: 2025/04/22 22:00:38 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

t_info	ft_createwindowimage(t_2d rec)
{
	t_window	window;
	mlx_image_t	*img;
	t_info		info;

	window = ft_initwindow(rec);
	img = ft_image(window);
	info.window = window;
	info.img = img;
	return (info);
}