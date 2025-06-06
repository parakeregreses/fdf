/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_fdf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/21 15:06:30 by jlaineb           #+#    #+#             */
/*   Updated: 2025/06/05 11:36:31 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"
#include <string.h>

int	parse_fdf(int argc, char **argv)
{
	char	*map;

	if (argc != 2)
	{
		ft_printf("Only one argument is required : file.fdf\n");
		return (FALSE);
	}
	map = argv[1];
	if (ft_strcmp((map + ft_strlen(map) - 4), ".fdf") != 0)
	{
		ft_printf("required filetype : .fdf\n");
		return (FALSE);
	}
	return (TRUE);
}
