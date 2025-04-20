#include "fdf.h"
#include <stdio.h>

void	ft_whitepixel(mlx_image_t* img, t_coordinate2d position, double length)
{
	int		i;

	i = (int)position.x + (int)position.y*(int)length;
	((unsigned int*) img->pixels)[(int) i] = 0xffcccc33;
}