#include "fdf.h"
#include <stdio.h>

void	ft_draw_grid(t_coordinate point1, t_coordinate point2)
{
	t_coordinate	i;
	t_coordinate	window;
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

int	main(void)
{
	t_coordinate point1;
	t_coordinate point2;

	point1.x = 20;
	point1.y = 20;

	point2.x = 40;
	point2.y = 80;

	ft_draw_grid(point1, point2);
}