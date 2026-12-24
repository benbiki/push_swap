/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   options_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:13:47 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/24 07:40:53 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_strategy(char **av, t_options *options)
{
	int	strategy;

	if (ft_strncmp(av[options->start], "--adaptive", ft_strlen("--adaptive")
			+ 1) == 0)
		strategy = ADAPTIVE;
	else if (ft_strncmp(av[options->start], "--simple", ft_strlen("--simple")
			+ 1) == 0)
		strategy = SIMPLE;
	else if (ft_strncmp(av[options->start], "--medium", ft_strlen("--medium")
			+ 1) == 0)
		strategy = MEDIUM;
	else if (ft_strncmp(av[options->start], "--complex", ft_strlen("--complex")
			+ 1) == 0)
		strategy = COMPLEX;
	else
		return (0);
	if (options->strategy_set)
		return (-1);
	options->sort_type = strategy;
	options->strategy_set = true;
	options->start++;
	return (1);
}

int	parse_bench(char **av, bool *bench, int *start)
{
	if (ft_strncmp(av[*start], "--bench", ft_strlen("--bench") + 1) == 0)
	{
		if (*bench == true)
			return (-1);
		*bench = true;
		(*start)++;
		return (1);
	}
	return (0);
}
