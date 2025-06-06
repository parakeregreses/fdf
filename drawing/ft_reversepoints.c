/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_reversepoints.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 21:24:32 by jlaineb           #+#    #+#             */
/*   Updated: 2025/06/05 11:02:46 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

void	ft_reversepoints(t_2dclr *point1, t_2dclr *point2)
{
	t_2d	temp;

	temp.x = (*point1).x;
	(*point1).x = (*point2).x;
	(*point2).x = temp.x;
	temp.y = (*point1).y;
	(*point1).y = (*point2).y;
	(*point2).y = temp.y;
}
