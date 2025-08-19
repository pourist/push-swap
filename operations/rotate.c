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

void	rotate(t_list	**list)
{
	t_list	*last;
	t_list	*temp;

	temp = *list;
	*list = (*list)->next;
	temp->next = NULL;
	last = ft_lstlast(*list);
	last->next = temp;
}

void	ra(t_list **list)
{
	if (!list || !(*list) || !((*list)->next))
		return ;
	rotate(list);
	write(1, "ra\n", 3);
	return ;
}

void	rb(t_list **list)
{
	if (!list || !(*list) || !((*list)->next))
		return ;
	rotate(list);
	write(1, "rb\n", 3);
	return ;
}

void	rr(t_list **a, t_list **b)
{
	if (!a || !(*a) || !((*a)->next))
		return ;
	if (!b || !(*b) || !((*b)->next))
		return ;
	rotate(a);
	rotate(b);
	write(1, "rr\n", 3);
	return ;
}
