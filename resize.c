#include "fdf.h"

t_2d	resize(t_2d point, double factor)
{
	point.x = point.x*factor;
	point.y = point.y*factor;
	return (point);
}
