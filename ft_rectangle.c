#include "fdf.h"

void	ft_rectangle(t_coordinate2d rec)
{
	void	*mlx_id;

	mlx_id = ft_initwindow(rec);
}

int	main(void)
{
	t_coordinate2d	rec;

	rec.x = 11;
	rec.y = 9;
	ft_rectangle(rec);
}