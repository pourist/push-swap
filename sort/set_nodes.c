/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_nodes.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppour-ba <ppour-ba@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/08 13:51:50 by ppour-ba          #+#    #+#             */
/*   Updated: 2023/09/08 13:51:53 by ppour-ba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	set_target(t_list *a, t_list *b)
{
	t_list		*a_target;
	t_list		*node;
	int			found;
	long int	max;

	node = b;
	while (node)
	{
		found = 0;
		max = 10000000000000;
		a_target = a;
		while (a_target)
		{
			if (a_target->numb > node->numb && max > a_target->numb)
			{
				found = 1;
				node->target = a_target;
				max = (long int)(a_target->numb);
			}
			a_target = a_target->next;
		}
		if (found < 1)
			node->target = find_smallest(a);
		node = node->next;
	}
}

void	find_moves(t_list *a, t_list *b)
{
	int	len_a;
	int	len_b;

	len_a = ft_lstsize(a);
	len_b = ft_lstsize(b);
	while (b)
	{
		b->moves = b->position;
		if (!(b->first_half))
			b->moves = len_b - (b->position);
		if (b->target->first_half)
			b->moves += b->target->position;
		else
			b->moves += len_a - (b->target->position);
		b = b->next;
	}
}

void	find_least_moves(t_list *b)
{
	t_list	*head;
	t_list	*the_node;
	int		min_moves;

	head = b;
	the_node = b;
	if (!b)
		return ;
	min_moves = b->moves;
	b->to_move = 1;
	while (head)
	{
		if (head->moves < min_moves)
		{
			the_node->to_move = 0;
			min_moves = head->moves;
			the_node = head;
			the_node->to_move = 1;
		}
		else if (head != the_node)
			head->to_move = 0;
		head = head->next;
	}
}

void	set_nodes(t_list *a, t_list *b)
{
	set_position(a);
	set_position(b);
	set_target(a, b);
	find_moves(a, b);
	find_least_moves(b);
}
