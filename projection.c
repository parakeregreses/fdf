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
	return ((sin(rad)) * max.x + sin(rad) * cos(rad) * (pos0.y - pos0.x) - cos(rad) * (pos0.z));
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
