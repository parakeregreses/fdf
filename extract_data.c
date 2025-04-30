#include "fdf.h"

void	extractdataline(char *line, double y, t_3d **data)
{
	char	**tab;
	double	x;

	tab = ft_split(line, ' ');
	x = 0;
	while (tab[(int)x] != NULL)
	{
		((*data)[(int)(x + y*x)]).x = x;
		((*data)[(int)(x + y*x)]).y = y;
		((*data)[(int)(x + y*x)]).z = ft_atoi(tab[(int)x]);
		printf("%f\n", ((*data)[(int)(x + y*x)]).z);
		x++;
	}
	ft_free_tab((void *)tab);
}

t_3d	*extract_data(char *file, t_2d rec)
{
	t_3d	*data;
	int		fd;
	double	y;
	char	*line;

	data = malloc(sizeof(t_3d) * rec.x * rec.y + 1);
	fd = open(file, O_RDONLY);
	line = get_next_line(fd);
	y = 0;
	// extractdataline(line, y, &data);
	while (line != NULL)
	{
		extractdataline(line, y, &data);
		line = get_next_line(fd);
		y++;
	}
	return (data);
}
