/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   createwindowimage.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 21:58:27 by jlaineb           #+#    #+#             */
/*   Updated: 2025/06/05 11:49:55 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

t_info	createwindowimage(void)
{
	t_window	window;
	mlx_image_t	*img;
	t_info		info;

	window = ft_initwindow();
	img = ft_image(window);
	info.window = window;
	info.img = img;
	return (info);
}
