/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppour-ba <ppour-ba@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/08/22 18:31:07 by ppour-ba          #+#    #+#             */
/*   Updated: 2023/08/22 18:37:23 by ppour-ba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../libft/libft.h"
# include <unistd.h>
//chek number validity and making a list
void	ft_free_arg(char **arg);
void	free_list(t_list *lst);
int		check_duplicates(int i, t_list *a);
t_list	*error(int i, t_list *a);
t_list	*list_maker(int argc, char **argv);
int		valid_number(int i, int j, char **argv);
t_list	*valid_number_list_maker(int argc, char **argv);
char	*ft_substr(char const *s, unsigned int start, size_t len);
char	**ft_split(char const *s, char c);
//index
t_list	*get_next_min(t_list *stack);
void	set_index(t_list *stack);
void	reset_index(t_list *list);

//operations
int		ft_swap(t_list *lst);
void	sa(t_list *lst);
void	ss(t_list	*lsta, t_list	*lstb);
void	sb(t_list	*lst);
t_list	*new_last(t_list *list);
void	rrotate(t_list	**list);
void	rra(t_list **list);
void	rrb(t_list **list);
void	rrr(t_list **a, t_list **b);
void	rotate(t_list **list);
void	ra(t_list **list);
void	rb(t_list **list);
void	rr(t_list **a, t_list **b);
void	pa(t_list **a, t_list **b);
void	pb(t_list	**a, t_list	**b);
//sort simple
void	sort_simple(int size, t_list **a, t_list **b);
int		if_sorted(t_list	*a);
//radix
int		max_bits(t_list	**a);
void	radix_sort(t_list **stack_a, t_list **stack_b);
//sort
void	sort_big(t_list **a, t_list **b);
void	sort_3(t_list **a);
void	set_nodes(t_list *a, t_list *b);
void	set_position(t_list *node);
void	sort_b(t_list **b);
int		find_distance(t_list **a, int i);
void	move_it(t_list **a, t_list **b);
//Bonus
int		ft_swap_B(t_list	*lst);
void	sa_b(t_list	*lst);
void	sb_b(t_list	*lst);
void	ss_b(t_list	*lsta, t_list	*lstb);
void	pa_b(t_list **a, t_list **b);
void	pb_b(t_list	**a, t_list	**b);
void	rotate_b(t_list	**list);
void	ra_b(t_list **list);
void	rb_b(t_list **list);
void	rr_b(t_list **a, t_list **b);
t_list	*new_last_b(t_list *list);
void	rrotate_b(t_list	**list);
void	rra_b(t_list **list);
void	rrb_b(t_list **list);
void	rrr_b(t_list **a, t_list **b);
char	*get_next_line(int fd);

#endif
