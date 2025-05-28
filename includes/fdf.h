/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fdf.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 21:06:14 by jlaineb           #+#    #+#             */
/*   Updated: 2025/05/28 15:40:49 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FDF_H
# define FDF_H
# include "MLX42.h"
# include "libft.h"
# include <math.h>
# include <stdio.h>

# define M_PI	3.14159265358979323846
# define BPP	sizeof(int32_t)

# define ANGLE 40

typedef struct s_list2d
{
	double	x;
	double	y;
}				t_2d;

typedef struct s_list2dclr
{
	double			x;
	double			y;
	unsigned int	clr;
}					t_2dclr;

typedef struct s_list3d
{
	double			x;
	double			y;
	double			z;
	unsigned int	clr;
}					t_3d;

typedef struct s_window
{
	t_2d	size;
	void	*id;
}			t_window;

typedef struct s_info
{
	t_window	window;
	mlx_image_t	*img;
}				t_info;

enum e_booleen
{
	FALSE=0,
	TRUE=1
};

# define WINDOWX 3000
# define WINDOWY 2000

t_2d		ft_rectangledimension(char *file);
// t_2d		ft_windowsize(t_2d bottom_right);
t_window	ft_initwindow(void);
t_info		ft_rectangle(t_2d rec);
mlx_image_t	*ft_image(t_window window);
void		ft_whitepixel(mlx_image_t *img, t_2d position, double length);
void		ft_drawline(mlx_image_t *img, t_2dclr p1, t_2dclr p2, double len);
void		ft_drawlineclr(mlx_image_t *img, t_2dclr point1, t_2dclr point2, double length, unsigned int clr);
void		ft_reversepoints(t_2dclr *point1, t_2dclr *point2);
void		ft_colorpixel(mlx_image_t *i, t_2d p, double l, unsigned int c);
t_2d		ft_drawrectangle(t_2d rec, t_window window, mlx_image_t *img);
int			ft_parse(int argc, char **argv);
t_info		ft_createwindowimage(void);
void		ft_firstline(t_info info, char *pathname, t_2d point_a, t_2d rec);
int			*ft_extractzline1(char *pathname, double len);
t_2dclr		resize(t_2dclr point, double factor);
t_3d		*extract_data(char *file, t_2d rec);
t_2dclr		**projection(t_3d *data, t_2d max);
void		free_pos(t_2dclr **pos, t_2d max);
void		printfdf(t_2dclr **pos, t_2d max);
#endif