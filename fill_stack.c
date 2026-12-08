/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fill_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:30:24 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/05 17:30:25 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	fill_stack(t_stack **a, int **numbers, int size)
{
	int		i;
	t_stack	*node;

	i = 0;
	while (i < size)
	{
		node = new((*numbers)[i]);
		if (!node)
		{
			lst_clear(a);
			free_arr(numbers);
			return (0);
		}
		add_back(a, node);
		i++;
	}
	free_arr(numbers);
	return (1);
}
