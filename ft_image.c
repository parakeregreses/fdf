#include "fdf.h"
#include <stdio.h>

mlx_image_t*	ft_image(t_window window)
{
	mlx_image_t* img;

	img = mlx_new_image(window.id, window.size.x, window.size.y);
	mlx_image_to_window(window.id, img, 0, 0);
	return(img);
}