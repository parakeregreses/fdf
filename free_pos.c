#include "fdf.h"

void	free_pos(t_2d **pos, t_2d max)
{
	int	i;

	i = 0;
	while (i < (int)max.x)
		free(pos[i++]);
	free(pos);
}