/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/21 15:03:15 by jlaineb           #+#    #+#             */
/*   Updated: 2025/06/06 13:43:47 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"
#include <stdio.h>

int	main(int argc, char **argv)
{
	t_2d	max;
	t_3d	*data;
	t_2dclr	**pos;

	if (parse_fdf(argc, argv) == FALSE)
		return (0);
	max = rectangledimension(argv[1]);
	data = extract_data(argv[1], max);
	if (data == NULL)
		return (0);
	pos = projection(data, max);
	if (pos == NULL)
	{
		free(data);
		return (0);
	}
	printfdf(pos, max);
	free(data);
	free_pos(pos, max);
}
