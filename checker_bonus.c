/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 16:10:04 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/18 19:04:13 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	do_ope(char *buffer, t_sstack **a, t_sstack **b)
{
	if (!ft_strcmp(buffer, "sa\n"))
		sa(a);
	else if (!ft_strcmp(buffer, "sb\n"))
		sb(b);
	else if (!ft_strcmp(buffer, "ss\n"))
		ss(a, b);
	else if (!ft_strcmp(buffer, "pa\n"))
		pa(a, b);
	else if (!ft_strcmp(buffer, "pb\n"))
		pb(a, b);
	else if (!ft_strcmp(buffer, "ra\n"))
		ra(a);
	else if (!ft_strcmp(buffer, "rb\n"))
		rb(b);
	else if (!ft_strcmp(buffer, "rr\n"))
		rr(a, b);
	else if (!ft_strcmp(buffer, "rra\n"))
		rra(a);
	else if (!ft_strcmp(buffer, "rrb\n"))
		rrb(b);
	else if (!ft_strcmp(buffer, "rrr\n"))
		rrr(a, b);
	else
		return (0);
	return (1);
}

int	do_operation(t_sstack **a, t_sstack **b, char *buffer)
{
	int		start;
	int		i;
	char	*ope;

	start = 0;
	i = 0;
	while (buffer[i])
	{
		if (buffer[i] == '\n')
		{
			ope = ft_substr(buffer, start, i - start + 1);
			if (!ope)
				return (free_buffer(a, b, buffer));
			if (!do_ope(ope, a, b))
				return (free_bu_ope(a, b, buffer, ope));
			free(ope);
			start = i + 1;
		}
		i++;
	}
	if (i > 0 && buffer[i - 1] != '\n')
		return (free_buffer(a, b, buffer));
	free (buffer);
	return (1);
}

int	return_result(t_sstack **a, t_sstack **b, t_sparse *parse, int result)
{
	if (result)
	{
		disorder(*a, parse);
		if (parse->disorder == 0 && *b == NULL)
		{
			free_all(a, b);
			return (1);
		}
		free_all(a, b);
		return (2);
	}
	return (0);
}

int	read_ope(t_sstack **a, t_sstack **b, t_sparse *parse)
{
	char	*ligne;
	char	*buffer;
	char	*tmp;
	int		result;

	buffer = ft_strdup("");
	if (!buffer)
		return (free_all(a, b));
	while (1)
	{
		ligne = get_next_line(0);
		if (!ligne)
			break ;
		tmp = ft_strjoin(buffer, ligne);
		if (!tmp)
			return (free_buffer(a, b, buffer));
		free(buffer);
		free(ligne);
		buffer = tmp;
	}
	result = do_operation(a, b, buffer);
	return (return_result(a, b, parse, result));
}

int	main(int ac, char **av)
{
	t_sstack	*a;
	t_sstack	*b;
	t_sparse	parse;
	int			*arr;
	int			result;

	if (ac == 1)
		return (0);
	a = NULL;
	b = NULL;
	if (!parsing(av, ac, &arr, &parse) || !fill_stack(&a, arr, &parse))
	{
		write(2, "Error\n", 6);
		return (-1);
	}
	result = read_ope(&a, &b, &parse);
	if (result == 1)
		write(1, "OK\n", 3);
	else if (result == 2)
		write(1, "KO\n", 3);
	else
	{
		write(2, "Error\n", 6);
		return (-1);
	}
}
