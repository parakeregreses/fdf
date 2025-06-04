#include "fdf.h"

t_2dclr	**alloc_pos(t_2d max)
{
	t_2dclr	**pos;
	int		i;

	pos = malloc(sizeof(t_2dclr *) * max.x);
	i = 0;
	while (i < (int)max.x)
		pos[i++] = malloc(sizeof(t_2dclr) * max.y);
	return (pos);
}

double	posx(t_3d pos0)
{
	double	rad;

	rad = ANGLE * M_PI / 180;
	return ((pos0.x + pos0.y) * cos(rad) * cos(rad));
}

double	posy(t_3d pos0, t_2d max)
{
	double	rad;

	rad = ANGLE * M_PI / 180;
	return ((sin(rad)) * cos(rad) * (max.x - 1) + sin(rad) * cos(rad) * (pos0.y - pos0.x) - cos(rad) * (pos0.z));
}

t_2dclr	**fill_pos(t_3d *data, t_2d max, t_2dclr **pos)
{
	int	i;

	i = 0;
	while (i < max.x * max.y)
	{
		pos[(int)data[i].x][(int)data[i].y].x = posx(data[i]);
		pos[(int)data[i].x][(int)data[i].y].y = posy(data[i], max);
		pos[(int)data[i].x][(int)data[i].y].clr = data[i].clr;
		// // if ((int)data[i].x == (max.x - 1) && data[i].y == 0)
		// {
		// 	printf("x = %f, y = %f, z = %f\n", data[i].x, data[i].y, data[i].z);
		// 	printf("x = %f, y = %f\n\n", pos[(int)data[i].x][(int)data[i].y].x, pos[(int)data[i].x][(int)data[i].y].y);
		// 	printf("bingo\n");
		// }
		i++;
	}
	return (pos);
}

t_2dclr	**projection(t_3d *data, t_2d max)
{
	t_2dclr	**pos;

	pos = alloc_pos(max);
	pos = fill_pos(data, max, pos);
	return (pos);
}
