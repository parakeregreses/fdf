/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_reversepoints.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 21:24:32 by jlaineb           #+#    #+#             */
/*   Updated: 2025/04/22 21:24:41 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

void	ft_reversepoints(t_2d *point1, t_2d *point2)
{
	t_2d	temp;

	temp.x = (*point1).x;
	(*point1).x = (*point2).x;
	(*point2).x = temp.x;
	temp.y = (*point1).y;
	(*point1).y = (*point2).y;
	(*point2).y = temp.y;
}