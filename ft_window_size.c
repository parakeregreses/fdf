#include "fdf.h"

t_coordinate2d	ft_window_size(t_coordinate2d bottom_right)
{
	t_coordinate2d	window_size;
	double			H;

	H = cos(30*M_PI/180)*(bottom_right.x + bottom_right.y);
	window_size.x = H*1.2;
	window_size.y = H*1.2;
	return (window_size);
}