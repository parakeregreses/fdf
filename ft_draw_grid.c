#include "fdf.h"
#include <stdio.h>

void	ft_draw_grid(t_coordinate2d point1, t_coordinate2d point2)
{
	t_coordinate2d	i;
	t_coordinate2d	window;
	double			factor;
	void			*mlx_id;

	window = ft_window_size(point2);

	mlx_id = mlx_init(window.x, window.y, "window1", true);
	if (mlx_id == NULL)
	{
		printf("id = NULL\n");
		return ;
	}

	mlx_image_t* img;
	img = mlx_new_image(mlx_id, window.x, window.y);

	i = point1;

	factor = (point2.y - point1.y)/(point2.x - point1.x);
	printf("factor = %f\n", factor);
	while (i.y < point2.y)
	{
		i.x = i.x + 0.1;
		i.y = point1.x + i.x*factor;
		mlx_image_t* img = mlx_new_image(mlx_id, 1, 1);
		ft_memset(img->pixels, 255, img->width * img->height * BPP);
		mlx_image_to_window(mlx_id, img, i.x, i.y);
		// printf("%d, %d\n", i.x, i.y);
	}
	printf("%f, %f\n", i.x, i.y);
	mlx_loop(mlx_id);
	mlx_terminate(mlx_id);
}