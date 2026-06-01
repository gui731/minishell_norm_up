/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/* remove_quotes.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gusilva <gusilva@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/01 00:00:00 by gusilva           #+#    #+#             */
/*   Updated: 2026/06/01 00:00:00 by gusilva          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

static void	copy_without_quotes(char *s, char *new)
{
	int	i;
	int	j;
	int	in_single;
	int	in_double;

	i = 0;
	j = 0;
	in_single = 0;
	in_double = 0;
	while (s[i])
	{
		if (s[i] == '\'' && !in_double)
			in_single = !in_single;
		else if (s[i] == '"' && !in_single)
			in_double = !in_double;
		else
			new[j++] = s[i];
		i++;
	}
	new[j] = '\0';
}

char	*remove_quotes_from_str(char *s)
{
	char	*new;

	new = malloc(sizeof (char) * (ft_strlen(s) + 1));
	if (!new)
		return (NULL);
	copy_without_quotes(s, new);
	return (new);
}

void	remove_quotes_from_tokens(t_token *token)
{
	t_token	*cur;
	char	*tmp;

	cur = token;
	while (cur)
	{
		if (cur->value)
		{
			if (ft_strchr(cur->value, '\'') || ft_strchr(cur->value, '"'))
				cur->quoted = 1;
			tmp = remove_quotes_from_str(cur->value);
			free(cur->value);
			cur->value = tmp;
		}
		cur = cur->next;
	}
}
