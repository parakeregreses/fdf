#include "fdf.h"

void	ft_image(void *mlx_id)
{
	mlx_image_t* img;
	
	img = mlx_new_image(mlx_id, 1, 1);
	ft_memset(img->pixels, 255, img->width * img->height * BPP);
	mlx_image_to_window(mlx_id, img, 10, 10);
}