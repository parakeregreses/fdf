#include "fdf.h"

void	extractdataline(char *line, double y, t_3d **data, double xmax)
{
	char	**tab;
	double	x;

	tab = ft_split(line, ' ');
	x = 0;
	while (tab[(int)x] != NULL)
	{
		((*data)[(int)(x + y*xmax)]).x = x;
		((*data)[(int)(x + y*xmax)]).y = y;
		(*data)[(int)(x + y*xmax)].z = (double)ft_atoi(tab[(int)x]);
		// printf("%f, %f\n", (x + y*xmax), ((*data)[(int)(x + y*xmax)]).z);
		x++;
	}
	ft_free_tab((void *)tab);
}

t_3d	*extract_data(char *file, t_2d rec, t_3d *data)
{
	int		fd;
	double	y;
	char	*line;

	fd = open(file, O_RDONLY);
	line = get_next_line(fd);
	y = 0;
	// extractdataline(line, y, &data);
	// int i;
	// i = 0;
	while (line != NULL)
	{
		// printf("%s\n", line);
		extractdataline(line, y, &data, rec.x);
		// while (i < (int)y*rec.x)
		// 	printf("%f\n", data[(int)i++].z);	
		line = get_next_line(fd);
		y++;
	}
	return (data);
}
