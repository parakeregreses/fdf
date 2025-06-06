/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_nwords.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlaine-b <jlaine-b@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/06 12:54:11 by jlaine-b          #+#    #+#             */
/*   Updated: 2025/06/06 13:41:19 by jlaine-b         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

unsigned int	ft_count_words(char const *s, char c)
{
	unsigned int	n;
	unsigned int	i;

	if (s == NULL)
		return (0);
	n = 0;
	if (s[0] != c && s[0] != '\0')
		n = 1;
	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] == c && s[i + 1] != '\0' && s[i + 1] != '\n' && s[i + 1] != c)
			n++;
		i++;
	}
	return (n);
}
