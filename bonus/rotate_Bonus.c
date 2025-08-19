/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppour-ba <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/07/10 15:17:11 by ppour-ba          #+#    #+#             */
/*   Updated: 2023/08/21 17:47:59 by ppour-ba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_b(t_list	**list)
{
	t_list	*last;
	t_list	*temp;

	temp = *list;
	*list = (*list)->next;
	temp->next = NULL;
	last = ft_lstlast(*list);
	last->next = temp;
}

void	ra_b(t_list **list)
{
	if (!list || !(*list) || !((*list)->next))
		return ;
	rotate_b(list);
	return ;
}

void	rb_b(t_list **list)
{
	if (!list || !(*list) || !((*list)->next))
		return ;
	rotate_b(list);
	return ;
}

void	rr_b(t_list **a, t_list **b)
{
	if (!a || !(*a) || !((*a)->next))
		return ;
	if (!b || !(*b) || !((*b)->next))
		return ;
	rotate_b(a);
	rotate_b(b);
	return ;
}
