/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_extractzline1.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 22:11:59 by jlaineb           #+#    #+#             */
/*   Updated: 2025/04/22 22:23:40 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"

int	*ft_extractzline1(char *pathname, double len)
{
	int		fd;
	char	*firstline;
	int		*z_data;
	char	**z_datachar;
	int		i;

	fd = open(pathname, O_RDONLY);
	firstline = get_next_line(fd);
	z_datachar = ft_split(firstline, ' ');
	z_data = malloc(sizeof(int) * len);
	i = 0;
	while (z_datachar[i] != NULL)
	{
		z_data[i] = ft_atoi(z_datachar[i]);
		i++;
	}
	ft_free_tab((void *) z_datachar);
	return (z_data);	
}

// int main(int argc, char **argv)
// {
// 	int	*hello;
// 	int	i;
	
// 	hello = ft_extractzline1(argv[1]);
// 	i = 0;
// 	while (i <= 10)
// 		ft_printf("%d\n", hello[i++]);
// }