/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:51:34 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/07 20:22:29 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	position(t_stack *a, t_stack *node)
{
	int	i;

	i = 0;
	while (a)
	{
		if (a == node)
			return (i);
		i++;
		a = a->next;
	}
	return (-1);
}

void	operation(t_stack **a, t_stack **b, int position, t_ope *ope)
{
	int	road;
	int	i;

	i = 0;
	road = lst_size(*a) - position;
	if (position <= road)
	{
		while (i < position)
		{
			ra(a, ope);
			i++;
		}
	}
	else
	{
		while (i < road)
		{
			rra(a, ope);
			i++;
		}
	}
	pb(a, b, ope);
}

void	selection(t_stack **a, t_stack **b, t_ope *ope)
{
	t_stack	*tmp1;
	t_stack	*save_min;

	while (*a)
	{
		tmp1 = *a;
		save_min = *a;
		while (tmp1)
		{
			if (save_min->index > tmp1->index)
				save_min = tmp1;
			tmp1 = tmp1->next;
		}
		operation(a, b, position(*a, save_min), ope);
	}
	while (*b)
	{
		pa(a, b, ope);
	}
}
