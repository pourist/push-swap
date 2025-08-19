/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppour-ba <ppour-ba@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/08 12:55:57 by ppour-ba          #+#    #+#             */
/*   Updated: 2023/08/09 16:47:00 by ppour-ba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	sort_b(t_list **b)
{
	if (if_sorted(*b))
		return ;
	if ((*b)->index == 0)
	{
		sb(*b);
		rb(b);
	}
	else if ((*b)->index == 1)
	{
		if ((*b)->next->index == 0)
			sb(*b);
		else
			rrb(b);
		return ;
	}
	else
	{
		if ((*b)->next->index == 0)
			rb(b);
		else
		{
			rb(b);
			sb(*b);
		}
	}
}

void	sort_3(t_list **a)
{
	if (if_sorted(*a))
		return ;
	if ((*a)->index == 0)
	{
		sa(*a);
		ra(a);
	}
	else if ((*a)->index == 1)
	{
		if ((*a)->next->index == 0)
			sa(*a);
		else
			rra(a);
		return ;
	}
	else
	{
		if ((*a)->next->index == 0)
			ra(a);
		else
		{
			ra(a);
			sa(*a);
		}
	}
}

void	sort_4(t_list	**a, t_list	**b)
{
	if (find_distance(a, 0) == 2)
		ra(a);
	if (find_distance(a, 0) == 1)
		ra(a);
	if (find_distance(a, 0) == 3)
		rra(a);
	if (find_distance(a, 0) == 0)
		pb(a, b);
	reset_index(*a);
	sort_3(a);
	pa(a, b);
	reset_index(*a);
}

void	sort_5(t_list **a, t_list **b)
{
	if (find_distance(a, 0) == 2)
		ra(a);
	if (find_distance(a, 0) == 1)
		ra(a);
	if (find_distance(a, 0) == 3)
		rra(a);
	if (find_distance(a, 0) == 4)
		rra(a);
	if (find_distance(a, 0) == 0)
		pb(a, b);
	if (find_distance(a, 1) == 2)
		ra(a);
	if (find_distance(a, 1) == 1)
		ra(a);
	if (find_distance(a, 1) == 3)
		rra(a);
	if (find_distance(a, 1) == 0)
		pb(a, b);
	reset_index(*a);
	sort_3(a);
	pa(a, b);
	pa(a, b);
}

void	sort_simple(int size, t_list	**a, t_list	**b)
{
	if (size == 2)
		sa(*a);
	else if (size == 3)
		sort_3(a);
	else if (size == 4)
		sort_4(a, b);
	else if (size == 5)
		sort_5(a, b);
}
