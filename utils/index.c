/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppour-ba <ppour-ba@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/25 14:58:47 by ppour-ba          #+#    #+#             */
/*   Updated: 2023/08/08 17:50:52 by ppour-ba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	reset_index(t_list *list)
{
	t_list	*temp;

	temp = list;
	while (list)
	{
		list->index = -1;
		list = list->next;
	}
	set_index(temp);
}

t_list	*get_next_min(t_list *stack)
{
	t_list	*head;
	t_list	*min;

	head = stack;
	min = NULL;
	while (head != NULL)
	{
		if (head->index == -1 && (min == NULL || head->numb < min->numb))
			min = head;
		head = head->next;
	}
	return (min);
}

void	set_index(t_list *list)
{
	t_list	*temp;
	int		i;

	i = 0;
	temp = get_next_min(list);
	while (temp != NULL)
	{
		temp->index = i;
		i++;
		temp = get_next_min(list);
	}
}
