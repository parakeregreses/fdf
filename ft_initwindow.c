#include "fdf.h"
#include <stdio.h>

void	*ft_initwindow(t_coordinate2d rec)
{
	t_coordinate2d	window_size;
	void			*mlx_id;

	window_size	= ft_window_size(rec);
	printf("x = %f, y = %f", window_size.x, window_size.y);
	mlx_id = mlx_init(window_size.x, window_size.y, "window1", true);
	if (mlx_id == NULL)
	{
		ft_printf("id = NULL\n");
		return(NULL);
	}
	ft_image(mlx_id);
	mlx_loop(mlx_id);
	mlx_terminate(mlx_id);
	return(mlx_id);
}