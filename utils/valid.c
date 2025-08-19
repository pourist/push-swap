/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   valid.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppour-ba <ppour-ba@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/22 16:30:07 by ppour-ba          #+#    #+#             */
/*   Updated: 2023/08/22 16:40:07 by ppour-ba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

t_list	*list_maker(int i, char **argv)
{
	t_list	*first;
	t_list	*temp;
	int		j;

	first = ft_lstnew(ft_atoi(argv[i]));
	i++;
	if (first == NULL)
		return (error(0, first));
	while (argv[i] != NULL)
	{
		j = ft_atoi(argv[i]);
		if (check_duplicates(j, first))
			return (error(1, first));
		temp = ft_lstnew(j);
		if (temp == NULL)
		{
			free_list(first);
			return (error(0, first));
		}
		ft_lstadd_back(&first, temp);
		i++;
	}
	set_index(first);
	return (first);
}

int	valid_number(int i, int j, char **argv)
{
	long long	n;

	while (argv[i] != NULL)
	{
		n = ft_atoll(argv[i]);
		if (argv[i][0] == '\0' || n < -2147483648 || n > 2147483647)
		{
			write(1, "Error\n", 6);
			return (1);
		}
		j = 0;
		while (argv[i][j] != '\0')
		{
			if (j == 0 && (argv[i][j] == '-' || argv[i][j] == '+'))
				j++;
			if (!(argv[i][j] >= '0' && argv[i][j] <= '9'))
			{
				write(1, "Error\n", 6);
				return (1);
			}
			j++;
		}
		i++;
	}
	return (0);
}

t_list	*shortcut(int argc, char **temp)
{
	if (argc == 2)
		ft_free_arg(temp);
	return (NULL);
}

t_list	*valid_number_list_maker(int argc, char **argv)
{
	char	**temp;
	t_list	*a;
	int		i;

	i = 1;
	if (argc == 2)
	{
		temp = ft_split(argv[1], ' ');
		i = 0;
	}
	else
		temp = argv;
	if (valid_number(i, 0, temp))
		return (shortcut(argc, temp));
	a = list_maker(i, temp);
	if (a == NULL && argc == 2)
		ft_free_arg(temp);
	if (a == NULL)
		return (NULL);
	if (argc == 2)
		ft_free_arg(temp);
	return (a);
}
