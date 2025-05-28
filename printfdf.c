#include "fdf.h"

void	printfdf(t_2dclr **pos, t_2d max)
{
	t_info	info;
	int		x;
	int		y;
	double	factor;

	info = ft_createwindowimage();
	factor = 1;
	y = 0;
	printf("letsgo\n");
	while (y < (int)max.y)
	{
		x = 1;
		while (x < (int)max.x)
		{
			// if (pos[x-1][y].clr == pos[x][y].clr)
			printf("clr = %u\n", (pos[x-1][y]).clr);
			ft_drawlineclr(info.img, resize(pos[x-1][y], factor), resize(pos[x][y], factor), WINDOWX, 0xffcccc33);
			x++;
		}
		y++;
	}
	x = 0;
	while (x < (int)max.x)
	{
		y = 1;
		while (y < (int)max.y)
		{
			ft_drawlineclr(info.img, resize(pos[x][y-1], factor), resize(pos[x][y], factor), WINDOWX, 0xffcccc33);
			y++;
		}
		x++;
	}
	mlx_loop(info.window.id);
	mlx_terminate(info.window.id);
}