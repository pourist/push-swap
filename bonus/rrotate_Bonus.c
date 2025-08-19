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

t_list	*new_last_b(t_list *list)
{
	t_list	*new_last;

	new_last = list;
	while (new_last->next && new_last && (new_last->next)->next != NULL)
		new_last = new_last->next;
	return (new_last);
}

void	rrotate_b(t_list	**list)
{
	t_list	*last;
	t_list	*beforelast;

	beforelast = new_last_b(*list);
	last = beforelast->next;
	beforelast->next = NULL;
	last->next = *list;
	*list = last;
}

void	rra_b(t_list **list)
{
	if (!list || !(*list) || !((*list)->next))
		return ;
	rrotate_b(list);
	return ;
}

void	rrb_b(t_list **list)
{
	if (!list || !(*list) || !((*list)->next))
		return ;
	rrotate_b(list);
	return ;
}

void	rrr_b(t_list **a, t_list **b)
{
	if (!a || !(*a) || !((*a)->next))
		return ;
	if (!b || !(*b) || !((*b)->next))
		return ;
	rrotate_b(a);
	rrotate_b(b);
	return ;
}
