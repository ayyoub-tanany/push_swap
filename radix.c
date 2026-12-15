/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:53:34 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/15 14:45:20 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	bit_calc(int index)
{
	int	bit;

	bit = 0;
	while (index > 0)
	{
		index = index / 2;
		bit++;
	}
	return (bit);
}

void	radix(t_stack **a, t_stack **b, t_ope *ope)
{
	int	max;
	int	i;
	int	j;

	if (lst_size(*a) == 3 || lst_size(*a) == 5)
		return (sort_small(a, b, ope));
	max = lst_size(*a) - 1;
	i = 0;
	j = 0;
	while (i < bit_calc(max))
	{
		j = 0;
		while (j++ < max + 1)
		{
			if (((*a)->index >> i) & 1)
				ra(a, ope);
			else
				pb(a, b, ope);
		}
		while (*b)
			pa(a, b, ope);
		i++;
	}
}
