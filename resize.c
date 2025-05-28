#include "fdf.h"

t_2dclr	resize(t_2dclr point, double factor)
{
	point.x = point.x*factor;
	point.y = point.y*factor;
	return (point);
}
