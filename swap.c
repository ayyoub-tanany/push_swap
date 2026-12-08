/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:20:27 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/06 12:02:10 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	call_sa(t_stack **a)
{
	t_stack	*save_a;
	t_stack	*save_b;
	t_stack	*save_c;

	if (!a || !*a || lst_size(*a) < 2)
		return ;
	save_a = *a;
	save_b = (*a)->next;
	save_c = save_b ->next;
	save_b -> next = save_a;
	save_a->next = save_c;
	*a = save_b;
}

void	call_sb(t_stack **b)
{
	t_stack	*save_a;
	t_stack	*save_b;
	t_stack	*save_c;

	if (!b || !*b || lst_size(*b) < 2)
		return ;
	save_a = *b;
	save_b = (*b)->next;
	save_c = save_b ->next;
	save_b -> next = save_a;
	save_a->next = save_c;
	*b = save_b;
}

void	sa(t_stack **a, t_ope *ope)
{
	call_sa(a);
	ope->sa++;
	write(1, "sa\n", 3);
}

void	sb(t_stack **b, t_ope *ope)
{
	call_sb(b);
	ope->sb++;
	write(1, "sb\n", 3);
}

void	ss(t_stack **a, t_stack **b, t_ope *ope)
{
	call_sa(a);
	call_sb(b);
	ope->ss++;
	write(1, "ss\n", 3);
}
