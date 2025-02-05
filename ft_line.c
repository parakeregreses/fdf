#include "fdf.h"
#include <stdio.h>

void	ft_draw_line(t_coordinate point1, t_coordinate point2)
{
	t_coordinate	i;
	double			factor;
	void			*mlx_id;

	mlx_id = mlx_init(300, 300, "window1", true);
	if (mlx_id == NULL)
	{
		printf("id = NULL\n");
		return ;
	}

	mlx_image_t* img;
	img = mlx_new_image(mlx_id, 256, 256);

	i = point1;

	factor = (point2.y - point1.y)/(point2.x - point1.x);
	printf("factor = %f\n", factor);
	while (i.y < point2.y)
	{
		i.x = i.x + 0.01;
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

	point1.x = 0;
	point1.y = 0;

	point2.x = 20;
	point2.y = 80;

	ft_draw_line(point1, point2);
}