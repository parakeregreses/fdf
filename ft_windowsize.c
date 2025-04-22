/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_windowsize.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 21:01:19 by jlaineb           #+#    #+#             */
/*   Updated: 2025/04/22 21:02:00 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

t_2d	ft_windowsize(t_2d bottom_right)
{
	t_2d	window_size;
	double	h;

	h = cos(30 * M_PI / 180) * (bottom_right.x + bottom_right.y);
	window_size.x = h * 1.2;
	window_size.y = h * 1.2;
	return (window_size);
}
