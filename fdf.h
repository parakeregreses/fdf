#ifndef FDF_H
# define FDF_H
#include "MLX42/MLX42.h"
#include "libft/libft.h"
#include <math.h>

#define M_PI       3.14159265358979323846
#define BPP sizeof(int32_t)

typedef struct s_list2
{
	double	x;
	double	y;
}				t_coordinate;

t_coordinate	ft_window_size(t_coordinate bottom_right);

#endif
