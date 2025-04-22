/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/21 15:03:15 by jlaineb           #+#    #+#             */
/*   Updated: 2025/04/22 22:06:41 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"
#include <stdio.h>

int	main(int argc, char **argv)
{
	t_2d	rec;
	t_info		info;
	t_2d	pointa;
	
	ft_parse(argc, argv);
	rec = ft_rectangledimension(argv[1]);
	info = ft_createwindowimage(rec);
	point_a = ft_drawrectangle(rec, info.window, info.img);
	// ft_firstline(info, argv[1], point_a);
	mlx_loop(info.window.id);
	mlx_terminate(info.window.id);
}