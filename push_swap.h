/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 11:44:06 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/14 13:25:57 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "include/libft.h"
# include "include/ft_printf.h"

int		main(void);
int		selection_sort(t_list **lst_a, t_list **lst_b, int size, int fd);
int		radix_sort(t_list **lst_a, t_list **lst_b, int size, int fd);
int		ft_swap(t_list **lst, int lst_choice, int fd);
int		ft_ss(t_list **lst_a, t_list **lst_b, int fd);
int		ft_p(t_list **lst_to, t_list **lst_from, int lst_choice, int fd);
int		ft_r(t_list **lst, int lst_choice, int fd);
int		ft_rr(t_list **lst_a, t_list **lst_b, int fd);
int		ft_rrx(t_list **lst, int lst_choice, int fd);
int		ft_rrr(t_list **lst_a, t_list **lst_b, int fd);
int		is_array_sorted(t_list *lst);

#endif