/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_colorpixel.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 18:32:34 by jlaineb           #+#    #+#             */
/*   Updated: 2025/06/05 11:14:06 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

void	ft_colorpixel(mlx_image_t *img, t_2d pos)
{
	int		i;

	i = (int)pos.x + (int)pos.y * (int)WINDOWX;
	((unsigned int *) img->pixels)[(int) i] = CLR;
}
