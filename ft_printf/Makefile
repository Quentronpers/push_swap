# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: qdecross <qdecross@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/12 09:39:22 by qdecross          #+#    #+#              #
#    Updated: 2025/12/01 10:25:35 by qdecross         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a
CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC = ft_printf.c \
	ft_sorting.c \
	ft_strlen.c \
	ft_bzero.c \
	ft_calloc.c \
	ft_itoa.c \
	ft_putchar_fd.c \
	ft_putstr_fd.c \
	ft_putstr_fd_nill.c \
	ft_itoa_base_us.c \
	

OBJS = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

clean:
	rm -rf $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

%.o: %.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@

.PHONY : all clean fclean re