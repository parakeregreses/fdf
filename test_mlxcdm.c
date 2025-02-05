#include "MLX42/MLX42.h"
#include <stdio.h>

int	main(void)
{
	void	*mlx_id;

	// mlx_set_setting(MLX_MAXIMIZED, true);
	mlx_id = mlx_init(300, 600, "window1", true);
	if (mlx_id == NULL)
	{
		printf("id = NULL\n");
		return(0);
	}
	mlx_image_t* img;
	img = mlx_new_image(mlx_id, 256, 256);

	mlx_loop(mlx_id);
	mlx_terminate(mlx_id);
}