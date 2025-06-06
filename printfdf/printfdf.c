/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printfdf.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/05 11:47:36 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/06/06 11:29:00 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

void	drawy(t_info info, t_2dclr **pos, t_2d max, t_extremum extremum)
{
	int	y;
	int	x;

	y = 0;
	while (y < (int)max.y)
	{
		x = 1;
		while (x < (int)max.x)
		{
			ft_drawlineclr(info.img, resize(pos[x - 1][y], extremum.factor),
				resize(pos[x][y], extremum.factor), extremum);
			x++;
		}
		y++;
	}
}

void	drawx(t_info info, t_2dclr **pos, t_2d max, t_extremum extremum)
{
	int	y;
	int	x;

	x = 0;
	while (x < (int)max.x)
	{
		y = 1;
		while (y < (int)max.y)
		{
			ft_drawlineclr(info.img, resize(pos[x][y - 1], extremum.factor),
				resize(pos[x][y], extremum.factor), extremum);
			y++;
		}
		x++;
	}
}

void	ft_hook(void *param)
{
	mlx_t	*mlx;

	mlx = param;
	if (mlx_is_key_down(mlx, MLX_KEY_ESCAPE) == TRUE)
		mlx_close_window(mlx);
}

void	printfdf(t_2dclr **pos, t_2d max)
{
	t_info		info;
	t_extremum	extremum;

	info = createwindowimage();
	extremum = define_enlargement_and_shift(pos, max);
	drawy(info, pos, max, extremum);
	drawx(info, pos, max, extremum);
	mlx_loop_hook(info.window.id, ft_hook, info.window.id);
	mlx_loop(info.window.id);
	mlx_terminate(info.window.id);
}
