/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppour-ba <ppour-ba@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/22 16:24:41 by ppour-ba          #+#    #+#             */
/*   Updated: 2023/08/22 16:26:13 by ppour-ba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	free_list(t_list *lst)
{
	t_list	*temp;

	while (lst != NULL)
	{
		temp = lst;
		lst = lst->next;
		free(temp);
	}
}

void	ft_free_arg(char **arg)
{
	int	i;

	i = 0;
	while (arg[i] != NULL)
		free(arg[i++]);
	free(arg);
	return ;
}
