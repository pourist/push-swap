/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppour-ba <ppour-ba@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/21 17:47:32 by ppour-ba          #+#    #+#             */
/*   Updated: 2023/08/21 17:47:34 by ppour-ba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

int	ft_swap(t_list	*lst)
{
	int		numb;
	t_list	*temp;

	if (ft_lstsize(lst) < 2)
		return (0);
	temp = lst->next;
	numb = temp->numb;
	temp->numb = lst->numb;
	lst->numb = numb;
	return (1);
}

void	sa(t_list	*lst)
{
	if (ft_swap(lst))
		write(1, "sa\n", 3);
	return ;
}

void	sb(t_list	*lst)
{
	if (ft_swap(lst))
		write(1, "sb\n", 3);
	return ;
}

void	ss(t_list	*lsta, t_list	*lstb)
{
	if (ft_swap(lsta) && ft_swap(lstb))
		write(1, "ss\n", 3);
	return ;
}
