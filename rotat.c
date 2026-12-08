/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotat.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:18:38 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/06 12:01:54 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	call_ra(t_stack **a)
{
	t_stack	*save_first;
	t_stack	*save_last;

	if (!a || !*a || !(*a)->next)
		return ;
	save_first = *a;
	save_last = lst_last(*a);
	*a = save_first ->next;
	save_last -> next = save_first;
	save_first -> next = NULL;
}

void	call_rb(t_stack **b)
{
	t_stack	*save_first;
	t_stack	*save_last;

	if (!b || !*b || !(*b)->next)
		return ;
	save_first = *b;
	save_last = lst_last(*b);
	*b = save_first ->next;
	save_last -> next = save_first;
	save_first -> next = NULL;
}

void	ra(t_stack **a, t_ope *ope)
{
	call_ra(a);
	ope->ra++;
	write(1, "ra\n", 3);
}

void	rb(t_stack **b, t_ope *ope)
{
	call_rb(b);
	ope->rb++;
	write(1, "rb\n", 3);
}

void	rr(t_stack **a, t_stack **b, t_ope *ope)
{
	call_ra(a);
	call_rb(b);
	ope->rr++;
	write(1, "rr\n", 3);
}
