#include "fdf.h"

void	*ft_rectangle(t_coordinate2d rec)
{
	t_window	window;
	mlx_image_t* img;

	window = ft_initwindow(rec);
	img = ft_image(window);
	ft_drawrectangle(rec, window, img);
	// ft_drawline(img, point1, point2, window.size.x);
	mlx_loop(window.id);
	mlx_terminate(window.id);
	return (window.id);
}

int	main(void)
{
	t_coordinate2d	rec;

	rec.x = 110;
	rec.y = 90;
	ft_rectangle(rec);
}