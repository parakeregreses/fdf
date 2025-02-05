#include "fdf.h"

t_coordinate	ft_window_size(t_coordinate bottom_right)
{
	t_coordinate	window;
	double			H;
	double 			border;

	H = sin(30*M_PI/180)*(bottom_right.x + bottom_right.y);
	border = 20;
	window.x = H + border;
	window.y = H + border;
	return (window);
}