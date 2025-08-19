/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppour-ba <ppour-ba@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/09/08 17:43:36 by ppour-ba          #+#    #+#             */
/*   Updated: 2023/09/12 15:28:35 by ppour-ba         ###   ########.fr       */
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

int	ft_execute(t_list **a, t_list **b, char *str)
{
	if (ft_strncmp(str, "sa\n", 3) == 0)
		sa_b(*a);
	else if (ft_strncmp(str, "sb\n", 3) == 0)
		sb_b(*a);
	else if (ft_strncmp(str, "ss\n", 3) == 0)
		ss_b(*a, *b);
	else if (ft_strncmp(str, "pa\n", 3) == 0)
		pa_b(a, b);
	else if (ft_strncmp(str, "pb\n", 3) == 0)
		pb_b(a, b);
	else if (ft_strncmp(str, "ra\n", 3) == 0)
		ra_b(a);
	else if (ft_strncmp(str, "rb\n", 3) == 0)
		rb_b(b);
	else if (ft_strncmp(str, "rr\n", 3) == 0)
		rr_b(a, b);
	else if (ft_strncmp(str, "rra\n", 4) == 0)
		rra_b(a);
	else if (ft_strncmp(str, "rrb\n", 4) == 0)
		rrb_b(b);
	else if (ft_strncmp(str, "rrr\n", 4) == 0)
		rrr_b(a, b);
	else
		return (1);
	return (0);
}

void	ft_run(t_list **a, t_list **b)
{
	char	*str;

	while (1)
	{
		str = get_next_line(0);
		if (str == NULL)
			return ;
		else
		{
			if (ft_execute(a, b, str) == 1)
			{
				write(1, "Error\n", 6);
				exit (0);
			}
			free (str);
		}
	}
}

int	main(int argc, char **argv)
{
	t_list	*a;
	t_list	*b;

	if (argc == 1 || argv[1][0] == '\0')
		return (0);
	a = valid_number_list_maker(argc, argv);
	if (a == NULL)
		return (-1);
	b = NULL;
	ft_run(&a, &b);
	reset_index(a);
	if (if_sorted(a))
		write(1, "OK", 2);
	else
		write(1, "KO", 2);
	free_list(a);
	free_list(b);
	return (0);
}
