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
	// t_info	info;
	// t_2d	pointa;
	t_3d	*data;
	
	if (ft_parse(argc, argv)== FALSE)
		return (0);
	rec = ft_rectangledimension(argv[1]);
	data = extract_data(argv[1], rec);
	int	i;
	int j;
	i = 0;
	while (i < rec.y)
	{
		j = 0;
		while (j < rec.x)
		{
			printf("%f, ", data[j + i*j].z);
			j++;
		}
		printf("\n");
		i++;
	}
	// info = ft_createwindowimage();
	// pointa = ft_drawrectangle(rec, info.window, info.img);
	// ft_firstline(info, argv[1], pointa, rec);
	// mlx_loop(info.window.id);
	// mlx_terminate(info.window.id);
}