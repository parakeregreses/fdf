#include <mlx.h>
#include <stdio.h>

int	main(void)
{
	void	*mlx_id;

	mlx_id = mlx_init();
	if (mlx_id == NULL)
		return (0);
}