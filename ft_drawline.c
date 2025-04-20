#include "fdf.h"
#include <stdio.h>

void	ft_drawline(mlx_image_t* img, t_coordinate2d point1, t_coordinate2d point2, double length)
{
	t_coordinate2d	point;
	double			factor;

	printf("%f, %f\n", point1.x, point2.x);
	if (point1.x > point2.x)
	{
		t_coordinate2d	temp;

		temp.x = point1.x;
		point1.x = point2.x;
		point2.x = temp.x;
	
		temp.y = point1.y;
		point1.y = point2.y;
		point2.y = temp.y;
	}
	printf("%f, %f\n", point1.x, point2.x);
	point.x = point1.x;
	point.y = point1.y;
	factor = (point2.y - point1.y)/(point2.x - point1.x);
	printf("factor = %f\n", factor);
	while(point.x < point2.x)
	{
		point.x = point.x + 1;
		point.y = point.y + factor;
		ft_whitepixel(img, point, length);
	}
}

// void	ft_reverse(t_coordinate2d *point1, t_coordinate2d *point2)
// {

// }