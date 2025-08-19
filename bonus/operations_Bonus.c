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

int	ft_swap_b(t_list	*lst)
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

void	sa_b(t_list	*lst)
{
	ft_swap_b(lst);
}

void	sb_b(t_list	*lst)
{
	ft_swap_b(lst);
}

void	ss_b(t_list	*lsta, t_list	*lstb)
{
	ft_swap_b(lsta); 
	ft_swap_b(lstb);
}
