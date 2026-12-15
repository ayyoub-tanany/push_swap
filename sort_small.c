/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_small.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 17:11:56 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/10 22:37:09 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack **a, t_ope *ope)
{
	t_stack	*f;
	t_stack	*s;
	t_stack	*t;

	f = *a;
	s = f->next;
	t = s->next;
	if (f->n > s->n && f->n > t->n && s->n < t->n)
		ra(a, ope);
	else if (f->n > s->n && f->n > t->n && s->n > t->n)
	{
		sa(a, ope);
		rra(a, ope);
	}
	else if (f->n < s->n && f->n > t->n && s->n > t->n)
		rra(a, ope);
	else if (f->n < s->n && f->n < t->n && s->n > t->n)
	{
		rra(a, ope);
		sa(a, ope);
	}
	else if (f->n > s->n && f->n < t->n && s->n < t->n)
		sa(a, ope);
}

int	pose(t_stack *a, t_stack *node)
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

void	opee(t_stack **a, t_stack **b, int position, t_ope *ope)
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

void	sort_five(t_stack **a, t_stack **b, t_ope *ope)
{
	t_stack	*tmp;
	t_stack	*min;
	int		i;

	i = 0;
	while (i < 2)
	{
		tmp = *a;
		min = *a;
		while (tmp)
		{
			if (min->n > tmp->n)
				min = tmp;
			tmp = tmp->next;
		}
		opee(a, b, pose(*a, min), ope);
		i++;
	}
	sort_three(a, ope);
	while (*b)
		pa(a, b, ope);
}

void	sort_small(t_stack **a, t_stack **b, t_ope *ope)
{
	if (lst_size(*a) == 3)
		sort_three(a, ope);
	else
		sort_five(a, b, ope);
}
