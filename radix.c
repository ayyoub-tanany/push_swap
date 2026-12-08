/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:53:34 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/07 20:22:35 by aet-tana         ###   ########.fr       */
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

void	push_to_a(t_stack **a, t_stack **b, t_ope *ope)
{
	while (*b)
	{
		pa(a, b, ope);
	}
}

void	radix(t_stack **a, t_stack **b, t_ope *ope)
{
	int	max;
	int	i;
	int	j;

	max = lst_size(*a) - 1;
	i = 0;
	j = 0;
	while (i < bit_calc(max))
	{
		j = 0;
		while (j++ < max + 1)
		{
			if ((((*a)->index >> i) & 1) == 1)
				ra(a, ope);
			else
				pb(a, b, ope);
		}
		push_to_a(a, b, ope);
		i++;
	}
}
