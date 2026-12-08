/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lst_fun_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aet-tana <aet-tana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 18:12:33 by aet-tana          #+#    #+#             */
/*   Updated: 2026/12/05 18:38:12 by aet-tana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

t_sstack	*new(int n)
{
	t_sstack	*node;

	node = malloc(sizeof(t_sstack));
	if (!node)
		return (NULL);
	node -> n = n;
	node -> next = NULL;
	return (node);
}

void	add_back(t_sstack **head, t_sstack *node)
{
	t_sstack	*tmp;

	if (!head || !node)
		return ;
	if (!*head)
	{
		node ->next = *head;
		*head = node;
	}
	else
	{
		tmp = *head;
		while (tmp -> next)
		{
			tmp = tmp -> next;
		}
		tmp -> next = node;
	}
}

void	lst_clear(t_sstack **head)
{
	t_sstack	*tmp;

	if (!head)
		return ;
	while (*head)
	{
		tmp = *head;
		*head = (*head)-> next;
		free(tmp);
	}
}

int	lst_size(t_sstack *head)
{
	int	count;

	count = 0;
	while (head)
	{
		count++;
		head = head->next;
	}
	return (count);
}

t_sstack	*lst_last(t_sstack *head)
{
	if (!head)
		return (NULL);
	while (head->next)
		head = head->next;
	return (head);
}
