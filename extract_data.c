#include "fdf.h"

void	extractdataline(char *line, double y, t_3d **data, double xmax)
{
	char	**tab;
	double	x;
	double	resize;
	char	*zdata;

	tab = ft_split(line, ' ');
	x = 0;
	resize = 50;
	while (tab[(int)x] != NULL)
	{
		((*data)[(int)(x + y*xmax)]).x = x * resize;
		((*data)[(int)(x + y*xmax)]).y = y * resize;
		if (ft_charinstr(tab[(int)x], ',') == TRUE)
		{
			zdata = ft_firstword(tab[(int)x], ',');
			(*data)[(int)(x + y*xmax)].z = (double)ft_atoi(zdata) * resize/10;
			(*data)[(int)(x + y*xmax)].clr = atoi(ft_strchr(tab[(int)x], ',') + 1);
			free(zdata);
		}
		else
		{
			(*data)[(int)(x + y*xmax)].z = (double)ft_atoi(tab[(int)x]) * resize/10;
			(*data)[(int)(x + y*xmax)].clr = 0xffffffff;
		}
		// printf("%f, %f\n", (x + y*xmax), ((*data)[(int)(x + y*xmax)]).z);
		x++;
	}
	ft_free_tab((void *)tab);
}

t_3d	*extract_data(char *file, t_2d rec)
{
	int		fd;
	double	y;
	char	*line;
	t_3d	*data;

	data = malloc(sizeof(t_3d) * rec.x * rec.y);
	fd = open(file, O_RDONLY);
	line = get_next_line(fd);
	y = 0;
	while (line != NULL)
	{
		extractdataline(line, y, &data, rec.x);
		free(line);
		line = get_next_line(fd);
		y++;
	}
	return (data);
}
