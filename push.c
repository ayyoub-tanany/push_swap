/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 15:04:58 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/06 11:53:33 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_stack **a, t_stack **b, t_ope *ope)
{
	t_stack	*save_first;

	if (!a || !b || !*b)
		return ;
	save_first = *b;
	*b = save_first -> next;
	save_first -> next = *a;
	*a = save_first;
	ope->pa++;
	write (1, "pa\n", 3);
}

void	pb(t_stack **a, t_stack **b, t_ope *ope)
{
	t_stack	*save_first;

	if (!b || !a || !*a)
		return ;
	save_first = *a;
	*a = save_first -> next;
	save_first -> next = *b;
	*b = save_first;
	ope->pb++;
	write (1, "pb\n", 3);
}
