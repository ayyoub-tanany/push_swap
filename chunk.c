/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 15:03:06 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/15 13:48:45 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	chunk_size(int size)
{
	int	racine;

	racine = 1;
	while ((racine * racine) < size)
		racine++;
	return (racine);
}

int	search(t_stack *b, int token)
{
	int	i;

	i = 0;
	while (b)
	{
		if (b->index == token)
			return (i);
		i++;
		b = b->next;
	}
	return (-1);
}

void	ope_to_b(t_stack **a, t_stack **b, int position, t_ope *ope)
{
	int	road;
	int	i;

	i = 0;
	road = lst_size(*b) - position;
	if (position <= road)
	{
		while (i < position)
		{
			rb(b, ope);
			i++;
		}
	}
	else
	{
		while (i < road)
		{
			rrb(b, ope);
			i++;
		}
	}
	pa(a, b, ope);
}

void	push_a(t_stack **a, t_stack **b, t_ope *ope)
{
	int	token;

	token = lst_size(*b) - 1;
	while (*b)
	{
		ope_to_b(a, b, search(*b, token), ope);
		token--;
	}
}

void	chunk_sort(t_stack **a, t_stack **b, t_ope *ope, t_parse *parse)
{
	int		size;
	int		i;
	int		s;
	int		count;

	if (lst_size(*a) == 3 || lst_size(*a) == 5)
		return (sort_small(a, b, ope));
	i = 0;
	size = chunk_size(parse->size);
	s = size;
	while (i++ < s)
	{
		count = lst_size(*a);
		while (count--)
		{
			if ((*a)->index < size)
				pb(a, b, ope);
			else
				ra(a, ope);
		}
		size = size + s;
	}
	push_a(a, b, ope);
}
