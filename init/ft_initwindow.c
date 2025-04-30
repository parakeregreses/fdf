/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_initwindow.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 20:55:12 by jlaineb           #+#    #+#             */
/*   Updated: 2025/04/22 20:55:24 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

t_window	ft_initwindow(void)
{
	t_window	window;

	window.size.x = WINDOWX;
	window.size.y = WINDOWY;
	window.id = mlx_init(window.size.x, window.size.y, "window1", true);
	if (window.id == NULL)
	{
		ft_printf("id = NULL\n");
		exit(1);
	}
	return (window);
}
