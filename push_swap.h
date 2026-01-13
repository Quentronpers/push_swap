/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/19 11:44:06 by qdecross          #+#    #+#             */
/*   Updated: 2026/01/13 13:02:36 by qdecross         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "include/libft.h"
# include "include/ft_printf.h"

int		main(void);
int		ft_swap(ssize_t *c1, ssize_t *c2, int lst_choice);
void	simple_swap(t_list **lst_a, t_list **lst_b);
void	ft_p(t_list **lst_to, t_list **lst_from, int lst_choice);
void	ft_r(t_list **lst, int lst_choice);
void	ft_rr(t_list **lst_a, t_list **lst_b);
void	ft_rrx(t_list **lst, int lst_choice);
void	ft_rrr(t_list **lst_a, t_list **lst_b);

#endif