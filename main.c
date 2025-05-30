/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/21 15:03:15 by jlaineb           #+#    #+#             */
/*   Updated: 2025/05/30 14:59:23 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"
#include <stdio.h>

int	main(int argc, char **argv)
{
	t_2d	max;
	// t_info	info;
	t_3d	*data;
	t_2dclr	**pos;
	
	if (ft_parse(argc, argv)== FALSE)
		return (0);
	max = ft_rectangledimension(argv[1]);
	data = extract_data(argv[1], max);
	// int	i;
	// int j;
	// i = 0;
	// while (i < max.y)
	// {
	// 	j = 0;
	// 	while (j < max.x)
	// 	{
	// 		printf("%u, ", data[j + i*(int)max.x].clr);
	// 		j++;
	// 	}
	// 	printf("\n");
	// 	i++;
	// }
	pos = projection(data, max);
	printf("y = %f\n", pos[0][0].y);
	printfdf(pos, max);
	// printf("1=%f, %f\n", pos[3][0].x, pos[3][0].y);
	free(data);
	free_pos(pos, max);
	// info = ft_createwindowimage();
	// ft_drawrectangle(max, info.window, info.img);
	// mlx_loop(info.window.id);
	// mlx_terminate(info.window.id);
}