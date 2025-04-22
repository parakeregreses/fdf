/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_colorpixel.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 18:32:34 by jlaineb           #+#    #+#             */
/*   Updated: 2025/04/22 20:58:38 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

void	ft_colorpixel(mlx_image_t *img, t_2d pos, double len, unsigned int clr)
{
	int		i;

	i = (int)pos.x + (int)pos.y * (int)len;
	((unsigned int *) img->pixels)[(int) i] = clr;
}
