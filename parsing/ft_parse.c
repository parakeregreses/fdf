/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaineb <jlaineb@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/21 15:06:30 by jlaineb           #+#    #+#             */
/*   Updated: 2025/04/21 15:23:39 by jlaineb          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fdf.h"
#include <string.h>

int	ft_parse(int argc, char **argv)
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
