/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fill_stack_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 18:07:43 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/05 18:36:27 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	fill_stack(t_sstack **a, int *arr, t_sparse *parse)
{
	int			i;
	t_sstack	*node;

	i = 0;
	while (i < parse->size)
	{
		node = new(arr[i]);
		if (!node)
		{
			lst_clear(a);
			free(arr);
			return (0);
		}
		add_back(a, node);
		i++;
	}
	free(arr);
	return (1);
}
