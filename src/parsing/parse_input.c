/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_input.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 12:14:21 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/16 17:25:15 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_input(int ac, char **av, t_node **head, t_options *options)
{
	options->start = 1;
	options->strategy_set = false;
	options->sort_type = ADAPTIVE;
	options->bench_enabled = false;
	if (parse_options(ac, av, options) == -1)
		return (-1);
	if (options->start >= ac)
		return (error(head));
	return (parse_numbers(ac, av, head, options->start));
}
