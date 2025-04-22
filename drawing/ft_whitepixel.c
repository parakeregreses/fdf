/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_whitepixel.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 18:43:36 by jlaineb           #+#    #+#             */
/*   Updated: 2025/04/22 20:59:02 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

void	ft_whitepixel(mlx_image_t *img, t_2d pos, double length)
{
	int		i;

	i = (int)pos.x + (int)pos.y * (int)length;
	((unsigned int *) img->pixels)[(int) i] = 0xffffffff;
}
