/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_options.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:13:36 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/24 07:34:29 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_options(int ac, char **av, t_options *options)
{
	int	result;

	options->start = 1;
	while (options->start < ac)
	{
		result = parse_bench(av, &options->bench_enabled, &options->start);
		if (result == -1)
			return (write(2, "Error\n", 6), -1);
		if (result == 1)
			continue ;
		result = parse_strategy(av, options);
		if (result == -1)
			return (write(2, "Error\n", 6), -1);
		if (result == 1)
			continue ;
		if (ft_strncmp(av[options->start], "--", 2) == 0)
			return (write(2, "Error\n", 6), -1);
		break ;
	}
	return (0);
}
