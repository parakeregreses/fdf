/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_firstline.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 21:52:40 by jlaineb           #+#    #+#             */
/*   Updated: 2025/04/22 22:24:04 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

void	ft_firstline(t_info info, char *pathname, t_2d pointa, t_2d rec)
{
	int	*zdata;
	int	i;

	zdata = ft_extractzline1(pathname, rec.x);
	i = 0;
	printf("%f\n", rec.x);
	while (i < rec.x)
		i++;
		// ft_printf("%d\n", zdata[i++]);
	if (i == 1000)
	{
		info.window.size.x = 0;
		pointa.x = 0;
	}
}