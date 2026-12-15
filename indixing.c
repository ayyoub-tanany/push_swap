/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indixing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 17:29:39 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/15 15:41:09 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	indixing(t_stack *a)
{
	t_stack	*tmp;
	t_stack	*tmp_1;
	int		count;

	tmp_1 = a;
	while (tmp_1)
	{
		tmp = a;
		count = 0;
		while (tmp)
		{
			if (tmp_1->n > tmp->n)
				count++;
			tmp = tmp->next;
		}
		tmp_1->index = count;
		tmp_1 = tmp_1->next;
	}
}
