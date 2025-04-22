#ifndef FDF_H
# define FDF_H
#include "MLX42/MLX42.h"
#include "libft/libft.h"
#include <math.h>

# define M_PI       3.14159265358979323846
# define BPP sizeof(int32_t)

# define ANGLE 30

typedef struct s_list2d
{
	double	x;
	double	y;
}				t_coordinate2d;

typedef struct s_list3d
{
	double	x;
	double	y;
	double	z;
}				t_coordinate3d;

typedef struct s_window
{
	t_coordinate2d	size;
	void			*id;
}					t_window;

t_coordinate2d	ft_rectangledimension(char *file);
t_coordinate2d	ft_window_size(t_coordinate2d bottom_right);
t_window		ft_initwindow(t_coordinate2d rec);
void			*ft_rectangle(t_coordinate2d rec);
mlx_image_t*	ft_image(t_window window);
void			ft_whitepixel(mlx_image_t* img, t_coordinate2d position, double length);
void			ft_drawline(mlx_image_t* img, t_coordinate2d point1, t_coordinate2d point2, double length);
void			ft_drawrectangle(t_coordinate2d rec, t_window window, mlx_image_t* img);
int				ft_parse(int argc, char **argv);

#endif
