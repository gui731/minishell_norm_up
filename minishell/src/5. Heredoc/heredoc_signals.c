/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/* heredoc_signals.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gusilva <gusilva@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/01 00:00:00 by gusilva           #+#    #+#             */
/*   Updated: 2026/06/01 00:00:00 by gusilva          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

void	heredoc_sigint(int sig)
{
	(void)sig;
	g_signo = SIGINT;
	write(1, "\n", 1);
	close(STDIN_FILENO);
}

void	setup_heredoc_signals(void)
{
	signal(SIGINT, heredoc_sigint);
	signal(SIGQUIT, SIG_IGN);
}
