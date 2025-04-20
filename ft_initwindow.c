#include "fdf.h"
#include <stdio.h>

void	*ft_initwindow(t_coordinate2d rec)
{
	t_window	window;

	window.size	= ft_window_size(rec);
	window.id = mlx_init(window.size.x, window.size.y, "window1", true);
	if (window.id == NULL)
	{
		ft_printf("id = NULL\n");
		return(NULL);
	}
	ft_image(window);
	return (window.id);
}