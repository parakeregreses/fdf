#ifndef FDF_H
# define FDF_H
#include "MLX42/MLX42.h"
#include "libft/libft.h"
#include <math.h>

#define M_PI       3.14159265358979323846
#define BPP sizeof(int32_t)

#  define ANGLE 30

typedef struct s_list3d
{
	double	x;
	double	y;
	double	z;
}				t_coordinate3d;

typedef struct s_list2d
{
	double	x;
	double	y;
}				t_coordinate2d;

t_coordinate2d	ft_window_size(t_coordinate2d bottom_right);
void			*ft_initwindow(t_coordinate2d rec);
void			ft_rectangle(t_coordinate2d rec);
void			ft_image(void *mlx_id);

#endif
