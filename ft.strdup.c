/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft.strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mwateau <mwateau@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 12:15:30 by mwateau           #+#    #+#             */
/*   Updated: 2026/12/03 14:02:50 by mwateau          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

char	*ft_strdup(const char *source)
{
	size_t	len;
	size_t	i;
	char	*str;

	i = 0;
	len = ft_strlen(source);
	str = malloc((len + 1) * sizeof(char));
	if (str == NULL)
		return (NULL);
	while (source[i])
	{
		str[i] = source[i];
		i++;
	}
	str[i] = '\0';
	return (str);
}