/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppour-ba <ppour-ba@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/08 10:57:47 by ppour-ba          #+#    #+#             */
/*   Updated: 2023/08/22 15:55:51 by ppour-ba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	if_sorted(t_list	*a)
{
	while (a->next != NULL)
	{
		if (a->numb > a->next->numb)
			return (0);
		a = a->next;
	}
	return (1);
}

int	main(int argc, char **argv)
{
	t_list	*a;
	t_list	*b;

	if (argc < 2 || argv[1][0] == '\0')
		return (0);
	a = valid_number_list_maker(argc, argv);
	if (a == NULL)
		return (-1);
	b = NULL;
	if (if_sorted(a))
	{
		free_list(a);
		return (0);
	}
	if (ft_lstsize(a) < 6)
		sort_simple(ft_lstsize(a), &a, &b);
	else
		sort_big(&a, &b);
	free_list(a);
	free_list(b);
	return (0);
}
