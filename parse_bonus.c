/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 18:05:50 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/05 18:35:46 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	size_count(char **av, int i)
{
	int	count;

	count = 0;
	i = 0;
	while (*av)
	{
		i = 0;
		while ((*av)[i])
		{
			if ((*av)[i] != ' ' && (i == 0 || (*av)[i - 1] == ' '))
				count++;
			i++;
		}
		av++;
	}
	return (count);
}

int	check_split(char **split, int *arr, t_sparse *parse)
{
	int	n;
	int	i;

	i = 0;
	while (*split)
	{
		if (ft_atoi(*split, &n) == 0)
			return (0);
		while (i < parse->size)
		{
			if (arr[i++] == n)
				return (0);
		}
		arr[parse->size++] = n;
		split++;
	}
	return (1);
}

int	parsing(char **av, int ac, int **arr, t_sparse *parse)
{
	int		i;
	char	**split;

	i = 1;
	parse->size = 0;
	*arr = malloc(size_count(av, i) * sizeof(int));
	if (!*arr)
		return (0);
	while (i < ac)
	{
		split = ft_split(av[i], ' ');
		if (!split || !split[0])
		{
			free(*arr);
			return (free_split(split));
		}
		if (!check_split(split, *arr, parse))
		{
			free (*arr);
			return (free_split(split));
		}
		i++;
		free_split(split);
	}
	return (1);
}
