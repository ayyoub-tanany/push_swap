/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:20:27 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/16 18:32:00 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	call(t_stack **head)
{
	t_stack	*save_a;
	t_stack	*save_b;
	t_stack	*save_c;

	if (!head || !*head || lst_size(*head) < 2)
		return ;
	save_a = *head;
	save_b = (*head)->next;
	save_c = save_b ->next;
	save_b -> next = save_a;
	save_a->next = save_c;
	*head = save_b;
}

void	sa(t_stack **a, t_ope *ope)
{
	call(a);
	ope->sa++;
	write(1, "sa\n", 3);
}

void	sb(t_stack **b, t_ope *ope)
{
	call(b);
	ope->sb++;
	write(1, "sb\n", 3);
}

void	ss(t_stack **a, t_stack **b, t_ope *ope)
{
	call(a);
	call(b);
	ope->ss++;
	write(1, "ss\n", 3);
}
