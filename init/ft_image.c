/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_image.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 20:54:19 by jlaineb           #+#    #+#             */
/*   Updated: 2025/04/22 20:57:38 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

mlx_image_t	*ft_image(t_window window)
{
	mlx_image_t	*img;

	img = mlx_new_image(window.id, window.size.x, window.size.y);
	mlx_image_to_window(window.id, img, 0, 0);
	return (img);
}
