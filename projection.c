#include "fdf.h"

t_2d	**alloc_pos(t_2d max)
{
	t_2d	**pos;
	int		i;

	pos = malloc(sizeof(t_2d *) * max.x);
	i = 0;
	while (i < (int)max.x)
		pos[i++] = malloc(sizeof(t_2d) * max.y);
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

t_2d	**fill_pos(t_3d *data, t_2d max, t_2d **pos)
{
	int	i;
	int	resize;

	resize = 50;
	i = 0;
	while (i < max.x * max.y)
	{
		printf("%d\n", i);
		pos[(int)data[i].x/resize][(int)data[i].y/resize].x = posx(data[i]);
		pos[(int)data[i].x/resize][(int)data[i].y/resize].y = posy(data[i], max);
		i++;
	}
	printf("calcpos\n");
	return (pos);
}

t_2d	**projection(t_3d *data, t_2d max)
{
	t_2d	**pos;

	pos = alloc_pos(max);
	pos = fill_pos(data, max, pos);
	return (pos);
}
