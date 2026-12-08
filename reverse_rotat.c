/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotat.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:17:55 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/06 12:02:42 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	call_rra(t_stack **a)
{
	t_stack	*save_first;
	t_stack	*save_last;
	t_stack	*save_bef_last;
	t_stack	*lst;

	if (!a || !*a || !(*a)->next)
		return ;
	save_first = *a;
	lst = *a;
	while (lst ->next -> next)
		lst = lst -> next;
	save_bef_last = lst;
	save_last = lst_last(*a);
	save_last ->next = save_first;
	save_bef_last ->next = NULL;
	*a = save_last;
}

void	call_rrb(t_stack **b)
{
	t_stack	*save_first;
	t_stack	*save_last;
	t_stack	*save_bef_last;
	t_stack	*lst;

	if (!b || !*b || !(*b)->next)
		return ;
	save_first = *b;
	lst = *b;
	while (lst ->next -> next)
		lst = lst -> next;
	save_bef_last = lst;
	save_last = lst_last(*b);
	save_last ->next = save_first;
	save_bef_last ->next = NULL;
	*b = save_last;
}

void	rra(t_stack **a, t_ope *ope)
{
	call_rra(a);
	ope->rra++;
	write(1, "rra\n", 4);
}

void	rrb(t_stack **b, t_ope *ope)
{
	call_rrb(b);
	ope->rrb++;
	write(1, "rrb\n", 4);
}

void	rrr(t_stack **a, t_stack **b, t_ope *ope)
{
	call_rra(a);
	call_rrb(b);
	ope->rrr++;
	write(1, "rrr\n", 4);
}
