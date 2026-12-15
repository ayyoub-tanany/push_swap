/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:51:34 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/15 15:47:01 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min_pos(t_stack *a)
{
	int	position;
	int	count;
	int	min;

	min = a->n;
	position = 0;
	count = 0;
	while (a)
	{
		if (a->n < min)
		{
			min = a->n;
			position = count;
		}
		count++;
		a = a->next;
	}
	return (position);
}

void	move_to_top(t_stack **a, int position, t_ope *ope)
{
	int	count;

	count = lst_size(*a);
	if (count / 2 < position)
	{
		while (count - position > 0)
		{
			rra(a, ope);
			count--;
		}
	}
	else
	{
		count = 0;
		while (count < position)
		{
			ra(a, ope);
			count++;
		}
	}
}

void	selection(t_stack **a, t_stack **b, t_ope *ope)
{
	int	position;

	if (lst_size(*a) == 3 || lst_size(*a) == 5)
		return (sort_small(a, b, ope));
	while (*a)
	{
		position = find_min_pos(*a);
		move_to_top(a, position, ope);
		pb(a, b, ope);
	}
	while (*b)
		pa(a, b, ope);
}
