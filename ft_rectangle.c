#include "fdf.h"

void	*ft_rectangle(t_coordinate2d rec)
{
	t_window	window;

	window.id = ft_initwindow(rec);
	mlx_loop(window.id);
	mlx_terminate(window.id);
	return (window.id);
}

int	main(void)
{
	t_coordinate2d	rec;

	rec.x = 110;
	rec.y = 9;
	ft_rectangle(rec);
}