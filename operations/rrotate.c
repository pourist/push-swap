/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrotate.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppour-ba <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/10 16:12:03 by ppour-ba          #+#    #+#             */
/*   Updated: 2023/08/21 17:47:44 by ppour-ba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*new_last(t_list *list)
{
	t_list	*new_last;

	new_last = list;
	while (new_last->next && new_last && (new_last->next)->next != NULL)
		new_last = new_last->next;
	return (new_last);
}

void	rrotate(t_list	**list)
{
	t_list	*last;
	t_list	*beforelast;

	beforelast = new_last(*list);
	last = beforelast->next;
	beforelast->next = NULL;
	last->next = *list;
	*list = last;
}

void	rra(t_list **list)
{
	if (!list || !(*list) || !((*list)->next))
		return ;
	rrotate(list);
	write(1, "rra\n", 4);
	return ;
}

void	rrb(t_list **list)
{
	if (!list || !(*list) || !((*list)->next))
		return ;
	rrotate(list);
	write(1, "rrb\n", 4);
	return ;
}

void	rrr(t_list **a, t_list **b)
{
	if (!a || !(*a) || !((*a)->next))
		return ;
	if (!b || !(*b) || !((*b)->next))
		return ;
	rrotate(a);
	rrotate(b);
	write(1, "rrr\n", 4);
	return ;
}
