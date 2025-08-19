/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_nodes.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppour-ba <ppour-ba@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/25 13:27:45 by ppour-ba          #+#    #+#             */
/*   Updated: 2023/09/08 13:50:29 by ppour-ba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

int	find_distance(t_list **a, int i)
{
	t_list	*temp;
	int		distance;

	if (!a || !*a)
		return (-1);
	temp = *a;
	distance = 0;
	while (temp != NULL)
	{
		if (temp->index == i)
			return (distance);
		distance++;
		temp = temp->next;
	}
	return (-1);
}

void	set_position(t_list *node)
{
	t_list	*head;
	int		i;
	int		half;

	if (!node)
		return ;
	half = ft_lstsize(node) / 2;
	i = 0;
	head = node;
	while (head)
	{
		head->position = i;
		if (i <= half)
			head->first_half = 1;
		else
			head->first_half = 0;
		head = head->next;
		i++;
	}
}

t_list	*find_smallest(t_list *a)
{
	t_list	*head;
	t_list	*min;

	head = a;
	min = head;
	while (head)
	{
		if ((head->numb) < (min->numb))
			min = head;
		head = head->next;
	}
	return (min);
}
