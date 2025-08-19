/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   to_move.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppour-ba <ppour-ba@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/08 13:59:26 by ppour-ba          #+#    #+#             */
/*   Updated: 2023/09/08 13:59:39 by ppour-ba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate_both(t_list **a, t_list **b, t_list *cheapest_node)
{
	while (*a != cheapest_node->target
		&& *b != cheapest_node)
		rr(a, b);
	set_position(*a);
	set_position(*b);
}

static void	reverse_rotate_both(t_list **a, t_list **b, t_list *cheapest_node)
{
	while (*a != cheapest_node->target
		&& *b != cheapest_node)
		rrr(a, b);
	set_position(*a);
	set_position(*b);
}

void	finish_rotation(t_list **stack, t_list *top_node, char stack_name)
{
	while (*stack != top_node)
	{
		if (stack_name == 'a')
		{
			if (top_node->first_half)
				ra(stack);
			else
				rra(stack);
		}
		else if (stack_name == 'b')
		{
			if (top_node->first_half)
				rb(stack);
			else
				rrb(stack);
		}
	}
}

void	move_it(t_list **a, t_list **b)
{
	t_list	*cheapest;
	t_list	*head;

	head = *b;
	cheapest = *b;
	while (head)
	{
		if (head->to_move == 1)
			cheapest = head;
		head = head->next;
	}
	if (cheapest->first_half && cheapest->target->first_half)
		rotate_both(a, b, cheapest);
	else if (!(cheapest->first_half) && !(cheapest->target->first_half))
		reverse_rotate_both(a, b, cheapest);
	finish_rotation(b, cheapest, 'b');
	finish_rotation(a, cheapest->target, 'a');
	pa(a, b);
}
