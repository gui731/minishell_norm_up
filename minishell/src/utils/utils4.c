/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/* utils4.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gusilva <gusilva@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/01 00:00:00 by gusilva           #+#    #+#             */
/*   Updated: 2026/06/01 00:00:00 by gusilva          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

char	*ft_strchr(const char *s, int c)
{
	while (*s)
	{
		if (*s == (char)c)
			return ((char *)s);
		s++;
	}
	if ((char)c == '\0')
		return ((char *)s);
	return (NULL);
}

char	*ft_strremove(char *str, const char *remove)
{
	char	*result;
	char	*ptr;
	int		i;
	int		j;

	if (!str || !remove)
		return (NULL);
	result = (char *)malloc(ft_strlen(str) + 1);
	if (!result)
		return (NULL);
	ptr = str;
	i = 0;
	j = 0;
	while (ptr[i])
	{
		if (ptr[i] != remove[0])
			result[j++] = ptr[i];
		i++;
	}
	result[j] = '\0';
	return (result);
}
