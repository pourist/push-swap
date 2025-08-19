/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppour-ba <ppour-ba@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/22 17:10:47 by ppour-ba          #+#    #+#             */
/*   Updated: 2023/08/22 17:11:42 by ppour-ba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

int	check_duplicates(int i, t_list *a)
{
	while (a != NULL)
	{
		if (i == a->numb)
			return (1);
		a = a->next;
	}
	return (0);
}

t_list	*error(int i, t_list	*a)
{
	if (i)
		write(1, "Error\n", 7);
	free_list(a);
	return (NULL);
}
