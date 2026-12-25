/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 00:36:02 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/25 03:49:23 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H

# include "get_next_line.h"
# include "push_swap.h"

int		execute_instruction(char *line, t_stack *a, t_stack *b);
void	remove_newline(char *line);
int		read_instructions(t_stack *a, t_stack *b);
int		is_sorted(t_stack *a);

#endif
