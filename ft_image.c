#include "fdf.h"
#include <stdio.h>

void	ft_image(t_window window)
{
	mlx_image_t* img;
	t_coordinate2d	point1;
	t_coordinate2d	point2;

	point1.x = 0;
	point1.y = 0;

	point2.x = 100;
	point2.y = 80;

	printf("%f, %f\n", window.size.x, window.size.y);
	img = mlx_new_image(window.id, window.size.x, window.size.y);
	ft_drawline(img, point1, point2, window.size.x);
	// ft_whitepixel(img, window.size, window.size.y);
	mlx_image_to_window(window.id, img, 0, 0);
}