/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive_sort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:59:53 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/23 05:19:46 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_adaptive_strategy(t_stack *a)
{
	if (a->bench->disorder < 20.0)
		return (SIMPLE);
	if (a->bench->disorder < 50.0)
		return (MEDIUM);
	return (COMPLEX);
}
