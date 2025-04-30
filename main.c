/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/21 15:03:15 by jlaineb           #+#    #+#             */
/*   Updated: 2025/05/01 00:02:48 by jlaineb          ###   ########.fr       */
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
	data = malloc(sizeof(t_3d) * rec.x * rec.y + 1);
	data = extract_data(argv[1], rec, data);
	int	i;
	int j;
	i = 0;
	while (i < rec.y)
	{
		j = 0;
		while (j < rec.x)
		{
			printf("%d = %f\n", j + (i*(int)rec.x), data[j + i*j].z);
			j++;
		}
		printf("\n");
		i++;
	}
	// printf("hello, %f", data[0].z);
	// info = ft_createwindowimage();
	// pointa = ft_drawrectangle(rec, info.window, info.img);
	// ft_firstline(info, argv[1], pointa, rec);
	// mlx_loop(info.window.id);
	// mlx_terminate(info.window.id);
}