#include "fdf.h"

void	printfdf(t_2dclr **pos, t_2d max)
{
	t_info		info;
	int			x;
	int			y;
	t_extremum	extremum;
	// double	factor2;

	info = ft_createwindowimage();
	extremum = define_enlargement_and_shift(pos, max);
	y = 0;
	// // extremum.factor = 1;
	// extremum.shiftx = 0;
	// extremum.shifty = 0; //- sin(ANGLE * M_PI / 180) * (1 - cos(ANGLE * M_PI / 180)) * extremum.factor * max.x;
	while (y < (int)max.y)
	{
		x = 1;
		while (x < (int)max.x)
		{
			ft_drawlineclr(info.img, resize(pos[x-1][y], extremum.factor), resize(pos[x][y], extremum.factor), WINDOWX, extremum, 0xffffffff);//(pos[x-1][y]).clr);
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
			ft_drawlineclr(info.img, resize(pos[x][y-1], extremum.factor), resize(pos[x][y], extremum.factor), WINDOWX, extremum, 0xffffffff); //(pos[x][y-1]).clr);//;
			y++;
		}
		x++;
	}
	mlx_loop(info.window.id);
	mlx_terminate(info.window.id);
}