/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppour-ba <ppour-ba@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/21 16:23:44 by ppour-ba          #+#    #+#             */
/*   Updated: 2023/08/21 20:01:03 by ppour-ba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	max_bits(t_list	**a)
{
	t_list	*head;
	t_list	*greatest;
	int		bits;

	head = *a;
	greatest = *a;
	while (head != NULL)
	{
		if (greatest->index < head->index)
			greatest = head;
		head = head->next;
	}
	bits = 0;
	while ((greatest->index >> bits) != 0)
		bits++;
	return (bits);
}

void	radix_sort(t_list **stack_a, t_list **stack_b)
{
	t_list	*head_a;
	int		i;
	int		j;
	int		size;
	int		max;

	i = 0;
	head_a = *stack_a;
	size = ft_lstsize(head_a);
	max = max_bits(stack_a);
	while (i < max)
	{
		j = 0;
		while (j++ < size)
		{
			head_a = *stack_a;
			if (((head_a->index >> i) & 1) == 1)
				ra(stack_a);
			else
				pb(stack_a, stack_b);
		}
		while (ft_lstsize(*stack_b) != 0)
			pa(stack_a, stack_b);
		i++;
	}
}
