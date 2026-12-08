/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:31:37 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/05 17:34:05 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	total_operations(t_ope *ope)
{
	return (ope->sa + ope->sb + ope->ss
		+ ope->pa + ope->pb
		+ ope->ra + ope->rb + ope->rr
		+ ope->rra + ope->rrb + ope->rrr);
}

void	bench(t_parse *parse, t_ope *ope)
{
	ft_printf("[bench] disorder: %f %%\n",
		parse->disorder * 100);
	if (parse->algo == simple)
		ft_printf("[bench] strategy: simple / O(n²)\n");
	else if (parse->algo == medium)
		ft_printf("[bench] strategy: medium / O(n√n)\n");
	else if (parse->algo == complex)
		ft_printf("[bench] strategy: complex / O(n log n)\n");
	else if (parse->algo == adaptive)
	{
		if (parse->disorder < 0.2)
			ft_printf("[bench] strategy: adaptive / O(n²)\n");
		else if (parse->disorder < 0.5)
			ft_printf("[bench] strategy: adaptive / O(n√n)\n");
		else
			ft_printf("[bench] strategy: adaptive / O(n log n)\n");
	}
	ft_printf("[bench] total_ops: %d\n", total_operations(ope));
	ft_printf("[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		ope->sa, ope->sb, ope->ss, ope->pa, ope->pb);
	ft_printf("[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d "
		"rrr: %d\n", ope->ra, ope->rb, ope->rr, ope->rra,
		ope->rrb, ope->rrr);
}
