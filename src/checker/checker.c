/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: benbiki <benbiki@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 02:24:40 by benbiki           #+#    #+#             */
/*   Updated: 2026/12/25 03:44:16 by benbiki          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	execute_instruction(char *line, t_stack *a, t_stack *b)
{
	if (ft_strncmp(line, "sa", ft_strlen("sa") + 1) == 0)
		return (sa(a), 0);
	else if (ft_strncmp(line, "sb", ft_strlen("sb") + 1) == 0)
		return (sb(b), 0);
	else if (ft_strncmp(line, "ss", ft_strlen("ss") + 1) == 0)
		return (ss(a, b), 0);
	else if (ft_strncmp(line, "pa", ft_strlen("pa") + 1) == 0)
		return (pa(a, b), 0);
	else if (ft_strncmp(line, "pb", ft_strlen("pb") + 1) == 0)
		return (pb(a, b), 0);
	else if (ft_strncmp(line, "ra", ft_strlen("ra") + 1) == 0)
		return (ra(a), 0);
	else if (ft_strncmp(line, "rb", ft_strlen("rb") + 1) == 0)
		return (rb(b), 0);
	else if (ft_strncmp(line, "rr", ft_strlen("rr") + 1) == 0)
		return (rr(a, b), 0);
	else if (ft_strncmp(line, "rra", ft_strlen("rra") + 1) == 0)
		return (rra(a), 0);
	else if (ft_strncmp(line, "rrb", ft_strlen("rrb") + 1) == 0)
		return (rrb(b), 0);
	else if (ft_strncmp(line, "rrr", ft_strlen("rrr") + 1) == 0)
		return (rrr(a, b), 0);
	else
		return (-1);
}

void	remove_newline(char *line)
{
	size_t	len;

	len = ft_strlen(line);
	if (len > 0 && line[len - 1] == '\n')
		line[len - 1] = '\0';
}

int	read_instructions(t_stack *a, t_stack *b)
{
	char	*line;
	int		checker;

	line = get_next_line(0);
	while (line)
	{
		remove_newline(line);
		checker = execute_instruction(line, a, b);
		if (checker == -1)
		{
			free(line);
			return (-1);
		}
		free(line);
		line = get_next_line(0);
	}
	return (0);
}

int	is_sorted(t_stack *a)
{
	t_node	*current;

	current = a->top;
	while (current)
	{
		if (current->next && current->value > current->next->value)
			return (-1);
		current = current->next;
	}
	return (0);
}

int	main(int ac, char **av)
{
	t_node	*head;
	t_bench	benchmark;
	t_stack	a;
	t_stack	b;

	head = NULL;
	if (ac < 2)
		return (0);
	if (parse_numbers(ac, av, &head, 1) == -1)
		return (0);
	ft_bzero(&benchmark, sizeof(t_bench));
	benchmark.count_enabled = true;
	if (initialize_stacks(&a, &b, head, &benchmark) == -1)
		return (error(&head));
	if (read_instructions(&a, &b) == -1)
		return (free_stacks(&a, &b), write(2, "Error\n", 6), 1);
	if (is_sorted(&a) == 0 && b.size == 0)
		return (free_stacks(&a, &b), write(1, "OK\n", 3), 0);
	return (free_stacks(&a, &b), write(1, "KO\n", 3), 0);
}
