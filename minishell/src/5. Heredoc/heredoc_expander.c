/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/* heredoc_expander.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gusilva <gusilva@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/01 00:00:00 by gusilva           #+#    #+#             */
/*   Updated: 2026/06/01 00:00:00 by gusilva          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

static int	do_expand(char **result, int *i, t_shell *data)
{
	char	*tmp;

	tmp = replace_env_var(data, *result, *i);
	if (!tmp)
	{
		free(*result);
		*result = NULL;
		return (1);
	}
	free(*result);
	*result = tmp;
	while ((*result)[*i] && (*result)[*i] != '$')
		(*i)++;
	return (0);
}

char	*expand_heredoc_content(char *content, t_shell *data)
{
	char	*result;
	int		i;

	if (!content)
		return (NULL);
	result = ft_strdup(content);
	if (!result)
		return (NULL);
	i = 0;
	while (result[i])
	{
		if (result[i] == '$' && result[i + 1])
		{
			if (do_expand(&result, &i, data))
				return (NULL);
		}
		else
			i++;
	}
	return (result);
}
