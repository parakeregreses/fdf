/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fdf.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 21:06:14 by jlaineb           #+#    #+#             */
/*   Updated: 2025/06/06 10:15:23 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FDF_H
# define FDF_H
# include "../MLX42/MLX42.h"
# include "libft.h"
# include <math.h>
# include <stdio.h>

# define M_PI	3.14159265358979323846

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

typedef struct s_extremum
{
	double	factor;
	double	shiftx;
	double	shifty;
}				t_extremum;

enum e_booleen
{
	FALSE=0,
	TRUE=1
};

# define WINDOWX 3000
# define WINDOWY 1700
# define CLR 0xffffffff

t_2d		rectangledimension(char *file);
t_window	ft_initwindow(void);
mlx_image_t	*ft_image(t_window window);
void		ft_drawlineclr(mlx_image_t *i,
				t_2dclr p1, t_2dclr p2, t_extremum ex);
void		ft_reversepoints(t_2dclr *point1, t_2dclr *point2);
void		ft_colorpixel(mlx_image_t *i, t_2d p);
int			parse_fdf(int argc, char **argv);
t_info		createwindowimage(void);
void		ft_firstline(t_info info, char *pathname, t_2d point_a, t_2d rec);
t_2dclr		resize(t_2dclr point, double factor);
t_3d		*extract_data(char *file, t_2d rec);
t_2dclr		**projection(t_3d *data, t_2d max);
void		free_pos(t_2dclr **pos, t_2d max);
void		printfdf(t_2dclr **pos, t_2d max);
t_extremum	define_enlargement_and_shift(t_2dclr **pos, t_2d max);

#endif