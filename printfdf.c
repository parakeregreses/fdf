#include "fdf.h"

void	printfdf(t_2d **pos, t_2d max)
{
	t_info	info;
	int		x;
	int		y;
	double	factor;

	info = ft_createwindowimage();
	factor = 50;
	y = 0;
	while (y < (int)max.y)
	{
		x = 1;
		while (x < (int)max.x)
		{
			ft_drawlineclr(info.img, resize(pos[x-1][y], factor), resize(pos[x][y], factor), WINDOWX, 0xffcccc33);
			x++;
		}
		y++;
	}
	y = 0;
	while (y < (int)max.y)
	{
		y = 1;
		while (y < (int)max.y)
		{
			ft_drawlineclr(info.img, resize(pos[y-1][y], factor), resize(pos[y][y], factor), WINDOWX, 0xffcccc33);
			y++;
		}
		y++;
	}
	mlx_loop(info.window.id);
	mlx_terminate(info.window.id);
}