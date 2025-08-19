/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppour-ba <ppour-ba@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/24 20:04:39 by ppour-ba          #+#    #+#             */
/*   Updated: 2023/08/25 13:29:57 by ppour-ba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	first_step(t_list **a, t_list **b)
{
	int	len;
	int	i;

	len = ft_lstsize(*a);
	pb(a, b);
	pb(a, b);
	pb(a, b);
	reset_index(*b);
	sort_b(b);
	i = (len * 2) / 5;
	while (len > i)
	{
		if ((*a)->index > i)
			pb(a, b);
		else
			ra(a);
		len--;
	}
	reset_index(*b);
	while (ft_lstsize(*a) > 3)
		pb(a, b);
	reset_index(*a);
}

void	sort_big(t_list **a, t_list **b)
{
	t_list	*smallest;

	first_step(a, b);
	sort_3(a);
	while (*b)
	{
		set_nodes(*a, *b);
		move_it(a, b);
	}
	set_position(*a);
	smallest = find_smallest(*a);
	while (smallest != *a)
	{
		if (smallest->first_half == 1)
			ra(a);
		else
			rra(a);
	}
}
